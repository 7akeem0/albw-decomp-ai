// Embedded from the project-owned shared/include/sead_rtti.h.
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



typedef unsigned int u32;
typedef unsigned char u8;
template <class D, class T> inline bool IsDerivedFrom(const T* o) {
    const sead::RuntimeTypeInfo::Interface* ti = D::getRuntimeTypeInfoStatic();
    return o != 0 && o->checkDerivedRuntimeTypeInfo(ti);
}
template <class D, class T> inline D* DynamicCast(T* o) {
    return IsDerivedFrom<D, T>(o) ? static_cast<D*>(o) : 0;
}
struct TimedActorBase {
    SEAD_RTTI_BASE(TimedActorBase)
};
extern "C" char* data_00706E20;
extern "C" TimedActorBase* func_0052FBA0(void*, u32);
struct TimedActor : TimedActorBase {
    SEAD_RTTI_OVERRIDE(TimedActor, TimedActorBase)
};
struct Offsets {
    int values[3];
};
extern "C" const Offsets ro_006957E8;
struct HandleSet {
    char state[0x28];
    struct Handles {
        u32 entries[3];
        u32& at(u32 i);
        TimedActor* resolve(u32 i);
    } handles;
    char skip[0x9f - 0x34];
    u8 active;
    char skipA0[0xd0 - 0xa0];
    int count;
    u8 mode;
};
extern "C" void func_003752C4(TimedActor*, int);
u32& HandleSet::Handles::at(u32 i) {
    u32* p = entries;
    if (i < 3)
        p += i;
    return *p;
}
extern "C" void func_0032CBB8(HandleSet* self) {
    if (self->active) {
        const Offsets offsets = ro_006957E8;
        for (u32 i = 0; i < 3; ++i) {
            TimedActor* a = self->handles.resolve(i);
            if (a) {
                func_003752C4(a, offsets.values[i] + (self->mode ? 0 : 30));
                ++self->count;
            }
        }
    }
}
TimedActor* HandleSet::Handles::resolve(u32 i) {
    char* mgr = data_00706E20;
    return DynamicCast<TimedActor>(func_0052FBA0(mgr + 0x3dbbc, at(i)));
}
