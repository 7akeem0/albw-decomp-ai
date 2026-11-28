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
    if (!IsDerivedFrom<D, T>(o))
        o = 0;
    return static_cast<D*>(o);
}
struct DirectionActorBase {
    SEAD_RTTI_BASE(DirectionActorBase)
};
extern "C" char* data_00706E20;
extern "C" DirectionActorBase* func_0052FBA0(void*, u32);
struct Vec3 {
    float x, y, z;
};
struct DirectionActor : DirectionActorBase {
    SEAD_RTTI_OVERRIDE(DirectionActor, DirectionActorBase)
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
    virtual void slot21();
    virtual void slot22();
    virtual bool apply(u32 id, const Vec3& delta);
    char state[0x4f1 - 4];
    signed char alive;
};
struct Parent {
    char state[0x2cc];
    u32 id;
    char skip[0x3e8 - 0x2d0];
    int angle;
};
struct Action {
    char state[0x48];
    Parent* parent;
    char skip[0x90 - 0x4c];
    u32 handle;
};
extern "C" void func_004D80A4(Vec3*, int angle, float magnitude);
extern "C" void func_003B2808(Action* self) {
    DirectionActor* a =
        DynamicCast<DirectionActor>(func_0052FBA0(data_00706E20 + 0x3dbbc, self->handle));
    if (a && a->alive) {
        Vec3 delta;
        delta.x = 0.0f;
        delta.y = 0.0f;
        delta.z = 0.0f;
        func_004D80A4(&delta, self->parent->angle, 0.25f);
        delta.y = 0.0f;
        DirectionActor& target = *a;
        target.apply(self->parent->id, delta);
        self->handle = 0;
    }
}
