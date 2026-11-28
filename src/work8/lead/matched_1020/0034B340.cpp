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
typedef const sead::RuntimeTypeInfo::Interface* TypeId;


template <class Derived, class Source>
static bool isDerived(Source* a) {
    TypeId ti = Derived::getRuntimeTypeInfoStatic();
    return a && a->checkDerivedRuntimeTypeInfo(ti);
}

struct Actor { SEAD_RTTI_BASE(Actor) };
struct Derived : Actor {
    SEAD_RTTI_OVERRIDE(Derived, Actor)
    char pad[0x423-4]; signed char mode;
};
struct Source {
    char pad[8]; float position[3]; char gap[0x320-0x14];
    unsigned handle; signed char useHandle, suppressed, previous; bool changed;
};
struct Manager { char pad[0x18]; void* field; };
extern "C" Manager* data_00708998;
extern "C" char* data_00706E20;
extern "C" Actor* func_0052FBA0(void*, unsigned);
extern "C" void func_001E8440(void*, float*, int);
extern "C" void func_004ECEFC(Source*, void*);
void updateMode(Source* self, const signed char& mode) { self->changed = mode && self->previous != mode; self->previous = mode; }
extern "C" void func_0034B340(Source* self, void* arg) {
    bool trigger;
    if (self->useHandle) {
        Actor* a = func_0052FBA0(data_00706E20 + 0x3dbbc, self->handle);
        if (!isDerived<Derived>(a)) a = 0;
        Derived* d = static_cast<Derived*>(a);
        trigger = false;
        if (d) {
            signed char mode = d->mode;
            updateMode(self, mode);
            trigger = mode != 0;
        }
    } else trigger = !self->suppressed;
    if (trigger) func_001E8440(data_00708998->field, self->position, 1);
    func_004ECEFC(self, arg);
}
