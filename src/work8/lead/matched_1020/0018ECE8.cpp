// Run-time type information for sead-style class trees (ALBW stand-in).
//
// A tree has one root, declared with SEAD_RTTI_BASE. Every other class declares
// SEAD_RTTI_OVERRIDE and names its direct parent. Each class hands out a
// function-local static type-info object. Subtype tests walk the parent chain
// through isDerived(), so a check is a pointer comparison per level.
//
//   struct Actor { SEAD_RTTI_BASE(Actor) };
//   struct Enemy : Actor { SEAD_RTTI_OVERRIDE(Enemy, Actor) };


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


typedef unsigned int u32;
typedef unsigned char u8;
template <class D, class T> inline bool IsDerivedFrom(const T* o)
{
    const sead::RuntimeTypeInfo::Interface* ti = D::getRuntimeTypeInfoStatic();
    return o != 0 && o->checkDerivedRuntimeTypeInfo(ti);
}
template <class D, class T> inline D* DynamicCast(T* o)
{
    if (!IsDerivedFrom<D, T>(o)) o = 0;
    return static_cast<D*>(o);
}
struct Base { SEAD_RTTI_BASE(Base) };
struct Target : Base { SEAD_RTTI_OVERRIDE(Target, Base) };
struct Mgr { u8 pad[0x3dbbc]; };
extern "C" Mgr* data_00706E20;
extern "C" Base* func_0052FBA0(void* mgr, u32 handle);
extern "C" void* data_0070FB60;
extern "C" void func_0028F268(void*, void*, u32, u32);
extern "C" void func_002B6240(Target*, void*, u32, u32);
struct Obj {
    u8 pad[0x2d7];
    u8 m2d7;
    u8 pad2d8[0x3d0 - 0x2d8];
    u8 m3d0[0x4e4 - 0x3d0];
    u8 m4e4;
    u8 pad4e5[0x558 - 0x4e5];
    u8 m558;
    u8 pad559[0x57c - 0x559];
    u32 m57c;
    void f0018ECE8(bool enable, bool flag);
};
void Obj::f0018ECE8(bool enable, bool flag)
{
    m2d7 = 1;
    if (!enable) return;
    if (m57c == 0) {
        func_0028F268(data_0070FB60, m3d0, flag ? m4e4 : 0, flag ? m558 : 0);
        return;
    }
    Target* t = DynamicCast<Target>(func_0052FBA0((u8*)data_00706E20 + 0x3dbbc, m57c));
    if (!t) {
        m2d7 = 1;
        return;
    }
    func_002B6240(t, m3d0, flag ? m4e4 : 0, flag ? m558 : 0);
}
