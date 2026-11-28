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
  public:                                                                                          \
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
  public:                                                                                          \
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
struct ActorRoot {
    SEAD_RTTI_BASE(ActorRoot)
};
template <class D> static inline D* castActor(ActorRoot* src) {
    const sead::RuntimeTypeInfo::Interface* ti = D::getRuntimeTypeInfoStatic();
    if (src && src->checkDerivedRuntimeTypeInfo(ti))
        return static_cast<D*>(src);
    return 0;
}

struct Receiver;
struct Heap;
struct EffectActor : ActorRoot {
    SEAD_RTTI_OVERRIDE(EffectActor, ActorRoot)
    char prefix[0x140 - 4];
    Receiver* receiver;
};
struct Link {
    char prefix[0x1c];
    ActorRoot* actor;
};
struct ResourceName {
    virtual ~ResourceName();
    virtual void assure() const;
    const char* text;
};
struct Event {
    char prefix[4];
    unsigned char kind;
    char p05[0x20 - 5];
    ResourceName name;
    const char* rawName;
    Link* link;
};
struct HeapManager;
extern "C" HeapManager* data_00715210;
extern "C" Heap* func_0010DB90(HeapManager*);
extern "C" void func_00495834(Receiver*, const ResourceName&, Heap*, bool);
extern "C" void func_004959A8(Receiver*, const ResourceName&, Heap*, bool);
extern "C" void func_00495B14(Receiver*, const char*, Heap*);
extern "C" void func_004991F0(Event* self, Heap* heap) {
    EffectActor* actor = castActor<EffectActor>(self->link->actor);
    if (!heap)
        heap = func_0010DB90(data_00715210);
    switch (self->kind) {
    case 1:
        func_004959A8(actor->receiver, self->name, heap, true);
        break;
    case 2:
        func_00495B14(actor->receiver, self->rawName, heap);
        break;
    case 3:
        func_00495834(actor->receiver, self->name, heap, true);
        break;
    }
}
