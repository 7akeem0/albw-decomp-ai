#include "sead_rtti.h"

struct RttiP6F5D5CBase { SEAD_RTTI_BASE(RttiP6F5D5CBase) };
struct RttiG726A08Type : RttiP6F5D5CBase { SEAD_RTTI_OVERRIDE(RttiG726A08Type, RttiP6F5D5CBase) };

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef sead::RuntimeTypeInfo::Interface TypeInfo;

static const TypeInfo* getTI()
{
    return ::RttiG726A08Type::getRuntimeTypeInfoStatic();
}
struct Obj {
    virtual bool checkDerived(const TypeInfo* ti) const;
};
static bool isDerived(const Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->checkDerived(ti);
}
struct D : Obj {};
struct Self { bool func_0058F808(Obj& a); };
bool Self::func_0058F808(Obj& a)
{
    Obj* p = &a;
    if (!isDerived(p)) p = 0;
    D* d = static_cast<D*>(p);
    return d != 0;
}
