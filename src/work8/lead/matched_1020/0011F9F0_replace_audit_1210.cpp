#include "sead_rtti.h"

struct RttiP6F5D5CBase { SEAD_RTTI_BASE(RttiP6F5D5CBase) };
struct RttiG726C78Type : RttiP6F5D5CBase { SEAD_RTTI_OVERRIDE(RttiG726C78Type, RttiP6F5D5CBase) };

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
    return ::RttiG726C78Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
typedef struct A { Obj base; u8 pad[0x410 - 4]; s8 m410; u8 pad411[0x440 - 0x411]; u8 m440; } A;
typedef struct G { u8 m0; u8 m1; } G;
extern G data_0070C080;
void func_0011F9F0(Obj* o)
{
    A* a = (A*)dynCast(o);
    if (a) {
        if (a->m410 == 2 || (a->m410 == 3 && a->m440 == 2)) data_0070C080.m0 = 1;
    }
}
}
