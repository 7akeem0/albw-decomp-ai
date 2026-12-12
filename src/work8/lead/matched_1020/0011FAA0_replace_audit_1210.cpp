#include "sead_rtti.h"

struct RttiP6F6500Base { SEAD_RTTI_BASE(RttiP6F6500Base) };
struct RttiG725B8CType : RttiP6F6500Base { SEAD_RTTI_OVERRIDE(RttiG725B8CType, RttiP6F6500Base) };

extern "C" {
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef sead::RuntimeTypeInfo::Interface TypeInfo;
typedef struct Obj Obj;
typedef struct ObjVt {
    int (*checkDerived)(Obj* a, const TypeInfo* ti);
} ObjVt;
struct Obj { const ObjVt* vt; };

static const TypeInfo* getTI(void)
{
    return ::RttiG725B8CType::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
typedef struct A { Obj base; u8 pad[0x8bc - 4]; u8 m8BC[4]; } A;
extern void func_006584B0(void* p, s32 v);
extern u8 data_0070ACF8;
void func_0011FAA0(Obj* o)
{
    A* a = (A*)dynCast(o);
    if (a) {
        func_006584B0(a->m8BC, 0x1e);
        data_0070ACF8 = 1;
    }
}
}
