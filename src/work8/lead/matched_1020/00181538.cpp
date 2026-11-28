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
struct NotificationActorBase {
    SEAD_RTTI_BASE(NotificationActorBase)
};
extern "C" char* data_00706E20;
extern "C" NotificationActorBase* func_0052FBA0(void*, u32);
struct NotificationActor : NotificationActorBase {
    SEAD_RTTI_OVERRIDE(NotificationActor, NotificationActorBase)
};
struct Vec3 {
    Vec3(const Vec3&, const Vec3&);
    float x, y, z;
};
struct Config {
    char state[0x1c];
    Vec3 offset;
};
struct Controller {
    virtual void slot0();
    virtual void slot1();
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
    virtual void* apply(const Vec3&, const Config*, int);
};
struct Owner {
    char state[0x2cc];
    u32 id;
    char skip[0x3d0 - 0x2d0];
    Vec3 position;
    char skip2[0xba0 - 0x3dc];
    u32 handle;
    char skip3[0xbe4 - 0xba4];
    Controller* ctrl;
};
extern "C" bool func_001B53B8(NotificationActor*, const u32&);
extern "C" bool func_00230610(Controller*, u32);
extern "C" void func_00115C54(Vec3*, const Vec3&, const Vec3&);
extern "C" const Config data_00708D34;
bool notify(NotificationActor* a, u32 id) {
    return func_001B53B8(a, id);
}
extern "C" bool func_00181538(Owner* self) {
    if (self->handle) {
        NotificationActor* a =
            DynamicCast<NotificationActor>(func_0052FBA0(data_00706E20 + 0x3dbbc, self->handle));
        if (!a)
            return false;
        if (!notify(a, self->id))
            return false;
        func_00230610(self->ctrl, self->handle);
    }
    const Config& config = data_00708D34;
    Vec3 position(self->position, config.offset);
    return self->ctrl->apply(position, &config, 0) != 0;
}

Vec3::Vec3(const Vec3& a, const Vec3& b) {
    func_00115C54(this, a, b);
}
