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
    if (!isDerived<D>(o))
        o = 0;
    return static_cast<D*>(o);
}
struct Base {
    SEAD_RTTI_BASE(Base)
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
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
    virtual void dispatch(void*);
};
struct First : Base {
    SEAD_RTTI_OVERRIDE(First, Base)
};
struct Second : Base {
    SEAD_RTTI_OVERRIDE(Second, Base)
};
struct Event {
    char pad[0x20];
    Base* target;
};
extern "C" void func_0051B0C8(Event* e, void* arg) {
    if (First* obj = dynamicCast<First>(e->target))
        obj->dispatch(arg);
    else if (Second* other = dynamicCast<Second>(e->target))
        other->dispatch(arg);
}
