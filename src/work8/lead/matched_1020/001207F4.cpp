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

// The first subtype has one extra parent in the game type-info chain.
struct Object { SEAD_RTTI_BASE(Object) };
struct Actor : Object {
    SEAD_RTTI_OVERRIDE(Actor, Object)
    char beforeId[0x50 - 4];
    unsigned id;
    char beforeFlag[0x2d7 - 0x54];
    unsigned char flagged;
};
struct ActionActor : Actor {
    SEAD_RTTI_OVERRIDE(ActionActor, Actor)
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void request(int action, int option);
};
struct RequestedActor : ActionActor { SEAD_RTTI_OVERRIDE(RequestedActor, ActionActor) };
struct EffectActor : Actor { SEAD_RTTI_OVERRIDE(EffectActor, Actor) };
struct ThirdActor : Actor { SEAD_RTTI_OVERRIDE(ThirdActor, Actor) };
struct FourthActor : Actor { SEAD_RTTI_OVERRIDE(FourthActor, Actor) };
struct Filter { char prefix[0x2cc]; unsigned id; };
extern "C" void func_00317820(EffectActor*);

template<class D, class T> inline bool actorIsKind(const T* obj) {
    const sead::RuntimeTypeInfo::Interface* ti = D::getRuntimeTypeInfoStatic();
    return obj && obj->checkDerivedRuntimeTypeInfo(ti);
}
template<class D, class T> inline D* cast(T* obj) {
    if (actorIsKind<D>(obj))
        return static_cast<D*>(obj);
    return 0;
}

extern "C" void func_001207F4(Object* obj, const Filter* filter) {
    if (RequestedActor* a = cast<RequestedActor>(obj)) {
        if (!filter || filter->id == a->id)
            a->request(1, 8);
    } else if (EffectActor* a = cast<EffectActor>(obj)) {
        if (!filter || filter->id == a->id) {
            func_00317820(a);
            a->flagged = 1;
        }
    } else if (ThirdActor* a = cast<ThirdActor>(obj)) {
        if (!filter || filter->id == a->id)
            a->flagged = 1;
    } else if (FourthActor* a = cast<FourthActor>(obj)) {
        if (filter) {
            unsigned id = a->id;
            if (filter->id != id) return;
        }
        a->flagged = 1;
    }
}
