typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;


namespace sead {
namespace RuntimeTypeInfo {
struct Interface {
    virtual bool isDerived(Interface const* type) const = 0;
};

struct Root : Interface {
    Root() : Interface() {}
    virtual bool isDerived(Interface const* type) const { return type == this; }
};

template <typename Parent>
struct Derive : Interface {
    Derive() : Interface() {}
    virtual bool isDerived(Interface const* type) const
    {
        if (type == this)
            return true;
        return Parent::getRuntimeTypeInfoStatic()->isDerived(type);
    }
};
}
}

#define RTTI_BASE(OWNER)                                                       \
    static sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfoStatic()  \
    {                                                                          \
        static sead::RuntimeTypeInfo::Root const info;                         \
        return &info;                                                          \
    }                                                                          \
    static bool checkDerivedRuntimeTypeInfoStatic(                             \
        sead::RuntimeTypeInfo::Interface const* type)                          \
    {                                                                          \
        return OWNER::getRuntimeTypeInfoStatic() == type;                      \
    }                                                                          \
    virtual bool checkDerivedRuntimeTypeInfo(                                  \
        sead::RuntimeTypeInfo::Interface const* type) const                    \
    {                                                                          \
        return checkDerivedRuntimeTypeInfoStatic(type);                        \
    }                                                                          \
    virtual sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfo() const \
    {                                                                          \
        return OWNER::getRuntimeTypeInfoStatic();                              \
    }

#define RTTI_OVERRIDE(OWNER, SUPER)                                            \
    static sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfoStatic()  \
    {                                                                          \
        static sead::RuntimeTypeInfo::Derive<SUPER> const info;                \
        return &info;                                                          \
    }                                                                          \
    static bool checkDerivedRuntimeTypeInfoStatic(                             \
        sead::RuntimeTypeInfo::Interface const* type)                          \
    {                                                                          \
        return OWNER::getRuntimeTypeInfoStatic() == type                       \
                   ? true                                                      \
                   : SUPER::checkDerivedRuntimeTypeInfoStatic(type);           \
    }                                                                          \
    virtual bool checkDerivedRuntimeTypeInfo(                                  \
        sead::RuntimeTypeInfo::Interface const* type) const                    \
    {                                                                          \
        return checkDerivedRuntimeTypeInfoStatic(type);                        \
    }                                                                          \
    virtual sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfo() const \
    {                                                                          \
        return OWNER::getRuntimeTypeInfoStatic();                              \
    }

struct Base {
    virtual ~Base() {}
    RTTI_BASE(Base)
};

struct X : Base {
    RTTI_OVERRIDE(X, Base)
    u8 kind;
    u8 reserved[3];
    u32 m8;
};

struct A : X {
    RTTI_OVERRIDE(A, X)
};

struct B : A {
    RTTI_OVERRIDE(B, A)
};

struct C : X {
    RTTI_OVERRIDE(C, X)
};

template <class Derived, class Source>
static inline Derived* dynamicCast(Source* const& source)
{
    if (source != 0 &&
        source->checkDerivedRuntimeTypeInfo(
            Derived::getRuntimeTypeInfoStatic()))
        return static_cast<Derived*>(source);
    return 0;
}

struct RootObject {
    u8 reserved[0x44];
    X* target;
};

struct WorldObject {
    u8 reserved[0x9c0];
    u32 mode;
};

struct Event {
    u8 blocked;
    u8 reserved19[3];
    s32 code;
};
struct EventState {
    u8 reserved[0x18];
    Event event;
};

extern "C" RootObject* data_0070B728;
extern "C" u32 data_00712450;
extern "C" WorldObject* data_00711DE8;
extern "C" u32 data_007142C8;
extern "C" EventState* data_00709DF8;
extern "C" u32 func_00520B48(u32);
extern "C" bool func_0058D9E0(u32);
extern "C" s32 func_0058D8F0(u32);
extern "C" bool func_004B083C();

extern "C" u32 func_005740D8()
{
    X* target = data_0070B728 != 0 ? data_0070B728->target : 0;
    if (target != 0) {
        if (!dynamicCast<A>(target) &&
            !dynamicCast<B>(target) &&
            !dynamicCast<C>(target))
            return 0;
    }

    if (func_00520B48(data_00712450) != 0)
        return 0;
    if (func_0058D9E0(data_007142C8) != 0)
        return 0;
    if (data_00711DE8->mode > 1)
        return 0;
    if (func_0058D8F0(data_007142C8) != 0)
        return 0;
    if (func_004B083C())
        return 0;

    EventState* state = data_00709DF8;
    if (!state) return 1;
    Event* e = &state->event;
    return e->blocked || (e->code != 40 && e->code != 43);
}
