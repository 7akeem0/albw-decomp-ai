#include "sead_rtti.h"

struct RttiP6F5D5CBase { SEAD_RTTI_BASE(RttiP6F5D5CBase) };
struct RttiG726244Type : RttiP6F5D5CBase { SEAD_RTTI_OVERRIDE(RttiG726244Type, RttiP6F5D5CBase) };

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
    return ::RttiG726244Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
extern char* data_00706E20;
extern Obj* func_0052FBA0(void* mgr, u32 h);
typedef struct BitFlag32 { u32 v; } BitFlag32;
static void bfSet(BitFlag32* f, u32 m) { f->v |= m; }
typedef struct A { Obj base; u8 pad[0x2d7 - 4]; u8 m2D7; } A;
typedef struct Msg { u8 pad[0x30]; u32 h; } Msg;
typedef struct Self { u8 pad[0x5a0]; u32 m5A0; } Self;
void* func_003024EC(Self* self, void* x, Msg* m)
{
    A* a = (A*)dynCast(func_0052FBA0(data_00706E20 + 0x3dbbc, m->h));
    if (a) a->m2D7 = 1;
    self->m5A0 |= 0x80;
    return x;
}
}
