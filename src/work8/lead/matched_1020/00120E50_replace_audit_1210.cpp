#include "sead_rtti.h"

struct RttiP6F6500Base { SEAD_RTTI_BASE(RttiP6F6500Base) };
struct RttiG725B8CType : RttiP6F6500Base { SEAD_RTTI_OVERRIDE(RttiG725B8CType, RttiP6F6500Base) };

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
typedef struct A { Obj base; u8 pad[0x2e - 4]; u16 m2E; u8 pad30[0x8bc - 0x30]; u8 m8BC[0xfa0 - 0x8bc]; u32 mFA0; } A;
typedef struct G { u8 m0; u8 pad1[7]; u32 m8; A* mC; } G;
extern "C" G data_0070ACF8;
extern "C" void func_006584B0(void* state, int next);
static s32 kindIdx(const A* a)
{
    u8 t = (u8)a->m2E;
    if (t < 4) {
        if (t >= 2) return t - 2;
    }
    return -1;
}
static int hasIdx(const A* a) { return kindIdx(a) >= 0; }
extern "C" void func_00120E50(Obj* o)
{
    A* a = (A*)dynCast(o);
    if (a) {
        G* g = &data_0070ACF8;
        u32 v = g->m8;
        if (!hasIdx(a)) {
            a->mFA0 = v;
            func_006584B0(a->m8BC, 2);
        } else {
            func_006584B0(a->m8BC, 0x16);
        }
        g->m0 = 1;
    }
}
