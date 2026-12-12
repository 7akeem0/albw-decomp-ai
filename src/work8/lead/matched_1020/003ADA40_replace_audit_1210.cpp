#include "sead_rtti.h"

struct RttiP6F5D5CBase { SEAD_RTTI_BASE(RttiP6F5D5CBase) };
struct RttiG727028Type : RttiP6F5D5CBase { SEAD_RTTI_OVERRIDE(RttiG727028Type, RttiP6F5D5CBase) };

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
    return ::RttiG727028Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
typedef struct B { u8 pad[0xc]; u32 mC; } B;
typedef struct Mgr { u8 pad[0x3dbbc]; u8 m3DBBC[0x2c]; B* m3DBE8; } Mgr;
extern Mgr* data_00706E20;
extern Obj* func_0052FBA0(void* mgr, u32 h);
typedef struct A { Obj base; u8 pad[0x44c - 4]; s32 m44C; s32 m450; s32 m454; s32 m458; } A;
void func_003ADA40(void)
{
    Mgr* g = data_00706E20;
    A* a;
    if (g == 0) return;
    a = (A*)dynCast(func_0052FBA0(g->m3DBBC, g->m3DBE8->mC));
    if (a) {
        if (a->m44C == 0) {
            a->m454 = 0;
            a->m44C = 1;
            a->m458 = 0;
            a->m450 = 0;
        }
    }
}
}
