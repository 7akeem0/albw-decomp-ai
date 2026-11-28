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

struct ActorRoot { SEAD_RTTI_BASE(ActorRoot) };
struct ActorBase : ActorRoot {
    SEAD_RTTI_OVERRIDE(ActorBase, ActorRoot)
};
struct ActorTypeE20 : ActorBase {
    SEAD_RTTI_OVERRIDE(ActorTypeE20, ActorBase)
};


static bool isActorTypeE20(ActorRoot* actor) {
    const sead::RuntimeTypeInfo::Interface* type = ActorTypeE20::getRuntimeTypeInfoStatic();
    return actor && actor->checkDerivedRuntimeTypeInfo(type);
}
static ActorTypeE20* castActor(ActorRoot* actor) {
    if (!isActorTypeE20(actor)) actor = 0;
    return static_cast<ActorTypeE20*>(actor);
}
struct ActorManager { unsigned count; ActorRoot** entries; };
struct Game {
    char prefix[0x3dbbc];
    ActorManager actors;
};
extern "C" Game* data_00706E20;
extern "C" ActorRoot* func_0052FBA0(ActorManager*, unsigned);

struct Selection { char prefix[0x3c]; unsigned handle; };
struct Context { char prefix[0x111c]; Selection selection; };
struct Request { char prefix[0x48]; Context* context; };
extern "C" bool func_0018D3E4(ActorTypeE20*);

extern "C" bool func_003C4034(Request* request)
{
    Game* game = data_00706E20;
    Selection& selection = request->context->selection;
    ActorTypeE20* actor = castActor(func_0052FBA0(&game->actors, selection.handle));
    if (actor) return func_0018D3E4(actor);
    return false;
}
