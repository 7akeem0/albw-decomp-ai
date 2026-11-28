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
struct Base { SEAD_RTTI_BASE(Base) };
struct Target : Base {
    SEAD_RTTI_OVERRIDE(Target, Base)
    void func_00391558();
};
struct Handle { Base* actor; };
struct Game {
    char at0[0x3dbc0];
    int scene;
    Handle* func_005841A8(int, int);
};
extern Game* data_00706E20;
extern int data_0070C3C8;
struct State { void func_0065BF44(int); };
struct Timer { unsigned current, maximum; };
struct WarpHole {
    char at0[0x414];
    State state;
    char at415[0x438 - 0x415];
    Timer timer;
    char at440[7];
    bool triggered;
    float func_00521238();
    void func_001C73CC();
};
static bool hasType(Base* actor) {
    const sead::RuntimeTypeInfo::Interface* type = Target::getRuntimeTypeInfoStatic();
    return actor && actor->checkDerivedRuntimeTypeInfo(type);
}
static Target* asTarget(Base* actor) {
    if (!hasType(actor))
        actor = 0;
    return static_cast<Target*>(actor);
}
static Handle* lookupTarget() {
    Game* game = data_00706E20;
    int id = data_0070C3C8;
    int scene = game->scene;
    return game->func_005841A8(id, scene);
}
static void activate(WarpHole* hole) {
    Target* target = asTarget(lookupTarget()->actor);
    if (target) {
        target->func_00391558();
        hole->triggered = true;
    }
}
void WarpHole::func_001C73CC() {
    Timer t = timer;
    if (t.current < t.maximum) {
        timer.current = t.current + 1;
        return;
    }
    if (func_00521238() > 1.0f)
        state.func_0065BF44(3);
    if (!triggered) {
        activate(this);
    }
}
