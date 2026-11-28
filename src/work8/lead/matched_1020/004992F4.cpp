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
typedef sead::RuntimeTypeInfo::Interface TypeInfo;
struct Base {
    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo*);
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    static const TypeInfo* getRuntimeTypeInfoStatic();
};
struct Subject : Base {
    SEAD_RTTI_OVERRIDE(Subject, Base)
};
static bool isDerived(Base* object) {
    const TypeInfo* info = Subject::getRuntimeTypeInfoStatic();
    return object && object->checkDerivedRuntimeTypeInfo(info);
}
static Subject* cast(Base* object) {
    if (isDerived(object)) return static_cast<Subject*>(object);
    return 0;
}
struct Heap {};
struct Service { Heap* func_0010DB90(); };
extern Service* data_00715210;
struct Parameters {
    float value;
    unsigned a, b;
    Heap* heap;
    Parameters() : value(0), a(0), b(0), heap(0) {}
};
extern void func_0048EB80(Subject*, unsigned, unsigned, unsigned, Heap*);
extern void func_0048EB14(Subject*, const Parameters&);
extern void func_00495760(Subject*, unsigned, Heap*);
struct Parent { char prefix[0x1c]; Base* target; };
struct Request {
    char prefix[0xc]; unsigned id, mode; float value; unsigned a, b;
    char gap[0x2c-0x20]; Parent* parent;
    void func_004992F4(Heap*);
};
void Request::func_004992F4(Heap* heap) {
    Subject* subject = cast(parent->target);
    if (!heap) heap = data_00715210->func_0010DB90();
    if (mode) func_0048EB80(subject, mode, a, b, heap);
    else {
        Parameters p;
        p.value = value;
        p.a = a;
        p.b = b;
        p.heap = heap;
        func_0048EB14(subject, p);
    }
    func_00495760(subject, id, heap);
}
