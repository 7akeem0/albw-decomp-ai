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
struct Base {
    SEAD_RTTI_BASE(Base)
};
struct Actor : Base {
    SEAD_RTTI_OVERRIDE(Actor, Base)
    char padding[0x53a - 4];
    unsigned char excluded;
};
static Actor* actorAt(Base** it) {
    return dynamicCast<Actor>(*it);
}
struct Manager {
    char pre[0x3dbc0];
    Base** first;
    char gap[4];
    Base** end;
};
struct Rng {
    unsigned func_00111A64();
    unsigned below(unsigned limit) { return ((unsigned long long)func_00111A64() * limit) >> 32; }
};
struct World {
    char pre[0x660];
    Rng rng;
};
extern World* data_007124F0;
extern Manager* data_00706E20;
extern const unsigned ro_00693108;
extern "C" Base** func_005841A8(Manager*, unsigned, Base**);
extern "C" void func_0023C4E8(Actor*, int);
extern "C" void func_0023C994() {
    unsigned count = 0;
    Manager* m = data_00706E20;
    unsigned key = ro_00693108;
    Base** it = func_005841A8(m, key, m->first);
    Base** end = data_00706E20->end;
    for (; it != end; it = func_005841A8(data_00706E20, ro_00693108, it + 1)) {
        Actor* a = dynamicCast<Actor>(*it);
        if (a && !a->excluded)
            ++count;
    }
    if (!count)
        return;
    unsigned index = data_007124F0->rng.below(count);
    unsigned current = 0;
    m = data_00706E20;
    key = ro_00693108;
    it = func_005841A8(m, key, m->first);
    end = data_00706E20->end;
    for (; it != end; it = func_005841A8(data_00706E20, ro_00693108, it + 1)) {
        Actor* a = actorAt(it);
        if (a) {
            if (a->excluded)
                func_0023C4E8(a, 0);
            else {
                func_0023C4E8(a, current == index);
                ++current;
            }
        }
    }
}
