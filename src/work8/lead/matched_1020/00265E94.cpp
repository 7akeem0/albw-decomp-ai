// Run-time type information for sead-style class trees (ALBW stand-in).
//
// A tree has one root, declared with SEAD_RTTI_BASE. Every other class declares
// SEAD_RTTI_OVERRIDE and names its direct parent. Each class hands out a
// function-local static type-info object. Subtype tests walk the parent chain
// through isDerived(), so a check is a pointer comparison per level.
//
//   struct Actor { SEAD_RTTI_BASE(Actor) };
//   struct Enemy : Actor { SEAD_RTTI_OVERRIDE(Enemy, Actor) };

#ifndef ALBW_SEAD_RTTI_STANDIN_H
#define ALBW_SEAD_RTTI_STANDIN_H

namespace sead {
namespace RuntimeTypeInfo {

// Abstract node of the type-info graph.
struct Interface {
    virtual bool isDerived(Interface const* ti) const = 0;
};

// Type-info of a tree root: it matches only itself.
struct Root : Interface {
    Root() : Interface() {}
    virtual bool isDerived(Interface const* ti) const { return ti == this; }
};

// Type-info of a class whose direct parent is Parent.
template <typename Parent>
struct Derive : Interface {
    Derive() : Interface() {}
    virtual bool isDerived(Interface const* ti) const {
        if (ti == this) return true;
        return Parent::getRuntimeTypeInfoStatic()->isDerived(ti);
    }
};

}
}

// Root of a tree. OWNER is the class being declared.
#define SEAD_RTTI_BASE(OWNER) \
public: \
    static sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfoStatic() { \
        static sead::RuntimeTypeInfo::Root const info; \
        return &info; \
    } \
    static bool checkDerivedRuntimeTypeInfoStatic(sead::RuntimeTypeInfo::Interface const* ti) { \
        return OWNER::getRuntimeTypeInfoStatic() == ti; \
    } \
    virtual bool checkDerivedRuntimeTypeInfo(sead::RuntimeTypeInfo::Interface const* ti) const { \
        return checkDerivedRuntimeTypeInfoStatic(ti); \
    } \
    virtual sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfo() const { \
        return OWNER::getRuntimeTypeInfoStatic(); \
    }

// Non-root class. OWNER is the class being declared, SUPER its direct parent.
#define SEAD_RTTI_OVERRIDE(OWNER, SUPER) \
public: \
    static sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfoStatic() { \
        static sead::RuntimeTypeInfo::Derive<SUPER> const info; \
        return &info; \
    } \
    static bool checkDerivedRuntimeTypeInfoStatic(sead::RuntimeTypeInfo::Interface const* ti) { \
        return OWNER::getRuntimeTypeInfoStatic() == ti ? true : SUPER::checkDerivedRuntimeTypeInfoStatic(ti); \
    } \
    virtual bool checkDerivedRuntimeTypeInfo(sead::RuntimeTypeInfo::Interface const* ti) const { \
        return checkDerivedRuntimeTypeInfoStatic(ti); \
    } \
    virtual sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfo() const { \
        return OWNER::getRuntimeTypeInfoStatic(); \
    }

#endif  // ALBW_SEAD_RTTI_STANDIN_H

struct Root { SEAD_RTTI_BASE(Root) };
struct Vec3 { float x, y, z; };
struct Positioned : Root {
    SEAD_RTTI_OVERRIDE(Positioned, Root)
    char toPosition[0x3d0-4];
    Vec3 position;
};
struct ActorManager {
    Root* func_0052FBA0(unsigned);
};
struct Game { char toManager[0x3dbbc]; ActorManager actors; };
extern Game* data_00706E20;

template <class D, class T> inline bool IsDerivedFrom(const T* o)
{
    const sead::RuntimeTypeInfo::Interface* ti = D::getRuntimeTypeInfoStatic();
    return o != 0 && o->checkDerivedRuntimeTypeInfo(ti);
}
template <class D, class T> inline D* DynamicCast(T* o)
{
    if (IsDerivedFrom<D, T>(o)) return static_cast<D*>(o);
    return 0;
}

typedef int s32; typedef unsigned u32;
struct Angle { s32 v; Angle(s32 n) : v(n) {} };
static inline Angle angleSub(Angle a, Angle b) { return Angle((u32)a.v - (u32)b.v); }

struct Message { char prefix[0x28]; unsigned handle; };
extern int func_004D80EC(const Vec3&, const Vec3&, int);
struct Actor {
    char prefix[0x3d0];
    Vec3 position;
    char toYaw[0x3e8-0x3dc];
    int yaw;
    char toBounce[0x908-0x3ec];
    int bounceAngle;
    char toFlag[0x93c-0x90c];
    unsigned char bounced;
    int oppositeHeading() const;
    void setBounce(bool enabled, const Angle& delta, int flipped);
    void bounce(int wall);
    bool func_00265E94(const Message&);
};
bool Actor::func_00265E94(const Message& message) {
    Root* actor = data_00706E20->actors.func_0052FBA0(message.handle);
    if (actor) {
        Positioned* target = DynamicCast<Positioned>(actor);
        if (target) {
            int angle = func_004D80EC(target->position, position, 0);
            bounce(angle);
        }
    }
    return true;
}

static Angle opposite(Angle yaw) {
    return Angle(yaw.v + 0x80000000u);
}
int Actor::oppositeHeading() const { return opposite(yaw).v; }
void Actor::bounce(int wall) {
    int d = angleSub(wall, oppositeHeading()).v;
    if (d > -0x40000000 && d < 0x40000000)
        setBounce(true, d, d + 0x80000000u);
}

void Actor::setBounce(bool enabled, const Angle& delta, int flipped) {
    bounced = enabled;
    bounceAngle = (unsigned)yaw + delta.v + flipped;
}
