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
template <typename Parent> struct Derive : Interface {
    Derive() : Interface() {}
    virtual bool isDerived(Interface const* ti) const {
        if (ti == this)
            return true;
        return Parent::getRuntimeTypeInfoStatic()->isDerived(ti);
    }
};

} // namespace RuntimeTypeInfo
} // namespace sead

// Root of a tree. OWNER is the class being declared.
#define SEAD_RTTI_BASE(OWNER)                                                                      \
public:                                                                                            \
    static sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfoStatic() {                    \
        static sead::RuntimeTypeInfo::Root const info;                                             \
        return &info;                                                                              \
    }                                                                                              \
    static bool checkDerivedRuntimeTypeInfoStatic(sead::RuntimeTypeInfo::Interface const* ti) {    \
        return OWNER::getRuntimeTypeInfoStatic() == ti;                                            \
    }                                                                                              \
    virtual bool checkDerivedRuntimeTypeInfo(sead::RuntimeTypeInfo::Interface const* ti) const {   \
        return checkDerivedRuntimeTypeInfoStatic(ti);                                              \
    }                                                                                              \
    virtual sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfo() const {                   \
        return OWNER::getRuntimeTypeInfoStatic();                                                  \
    }

// Non-root class. OWNER is the class being declared, SUPER its direct parent.
#define SEAD_RTTI_OVERRIDE(OWNER, SUPER)                                                           \
public:                                                                                            \
    static sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfoStatic() {                    \
        static sead::RuntimeTypeInfo::Derive<SUPER> const info;                                    \
        return &info;                                                                              \
    }                                                                                              \
    static bool checkDerivedRuntimeTypeInfoStatic(sead::RuntimeTypeInfo::Interface const* ti) {    \
        return OWNER::getRuntimeTypeInfoStatic() == ti                                             \
                   ? true                                                                          \
                   : SUPER::checkDerivedRuntimeTypeInfoStatic(ti);                                 \
    }                                                                                              \
    virtual bool checkDerivedRuntimeTypeInfo(sead::RuntimeTypeInfo::Interface const* ti) const {   \
        return checkDerivedRuntimeTypeInfoStatic(ti);                                              \
    }                                                                                              \
    virtual sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfo() const {                   \
        return OWNER::getRuntimeTypeInfoStatic();                                                  \
    }

#endif // ALBW_SEAD_RTTI_STANDIN_H
template <class D, class T> inline bool isDerived(const T* o) {
    const sead::RuntimeTypeInfo::Interface* type = D::getRuntimeTypeInfoStatic();
    return o && o->checkDerivedRuntimeTypeInfo(type);
}
template <class D, class T> inline D* dynamicCast(T* o) {
    if (isDerived<D>(o))
        return static_cast<D*>(o);
    return 0;
}
struct SoundName_vt006F5980 {
    const char* text;
    SoundName_vt006F5980(const char* name) : text(name) {}
    virtual ~SoundName_vt006F5980() {}
    virtual void assure() const {}
};
struct Base {
    SEAD_RTTI_BASE(Base)
};
struct SoundActor : Base {
    SEAD_RTTI_OVERRIDE(SoundActor, Base)
};
struct Vec3 {
    float x, y, z;
};
struct State {
    unsigned frame;
    unsigned char mode;
};
struct Actor {
    char pad[0x3d0];
    Vec3 position;
    char gap[0x3e8 - 0x3dc];
    int angle;
    char gap2[0x40c - 0x3ec];
    State state;
};
struct HandleTable {
    Base* func_0052FBA0(unsigned);
};
struct Manager {
    char pad[0x3dbbc];
    HandleTable table;
};
extern Manager* data_00706E20;
static Base* resolve(unsigned handle) {
    return data_00706E20->table.func_0052FBA0(handle);
}
extern const int ro_00693200, ro_00693204;
extern "C" int func_00588BE4(Actor*);
extern "C" void func_0014DBF4(SoundActor*, const SoundName_vt006F5980&, const Vec3*, int);
extern "C" void func_006615C4(State*, int);
static void copy(Vec3& dst, const Vec3& src) {
    dst = src;
}
extern "C" bool func_00289120(Actor* actor, const Vec3* pos, int angle, unsigned handle) {
    if (actor->state.mode != 2)
        return false;
    SoundActor* source = dynamicCast<SoundActor>(resolve(handle));
    if (source) {
        if (func_00588BE4(actor) == ro_00693200)
            func_0014DBF4(source, "SE_Octorok_SHOT", pos, 0);
        else if (func_00588BE4(actor) == ro_00693204)
            func_0014DBF4(source, "SE_Slarok_SHOT", pos, 0);
    }
    copy(actor->position, *pos);
    actor->angle = angle;
    func_006615C4(&actor->state, 0);
    return true;
}
