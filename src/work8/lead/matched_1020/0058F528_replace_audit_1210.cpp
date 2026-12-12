#include "sead_rtti.h"

struct RttiP6F6500Base { SEAD_RTTI_BASE(RttiP6F6500Base) };
struct RttiG7268B8Type : RttiP6F6500Base { SEAD_RTTI_OVERRIDE(RttiG7268B8Type, RttiP6F6500Base) };

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef sead::RuntimeTypeInfo::Interface TypeInfo;

static const TypeInfo* getTI()
{
    return ::RttiG7268B8Type::getRuntimeTypeInfoStatic();
}
struct Obj {
    virtual bool checkDerived(const TypeInfo* ti) const;
};
static bool isDerived(const Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->checkDerived(ti);
}
struct D : Obj { u8 pad[0x30 - 4]; u16 m30; };
struct Self { bool func_0058F528(Obj& a); };
bool Self::func_0058F528(Obj& a)
{
    Obj* p = &a;
    if (!isDerived(p)) p = 0;
    D* d = static_cast<D*>(p);
    return d != 0 && d->m30 != 3;
}
