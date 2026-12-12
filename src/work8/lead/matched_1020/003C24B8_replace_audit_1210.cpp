#include "sead_rtti.h"

struct RttiP6F5D5CBase { SEAD_RTTI_BASE(RttiP6F5D5CBase) };
struct RttiG7278F0Type : RttiP6F5D5CBase { SEAD_RTTI_OVERRIDE(RttiG7278F0Type, RttiP6F5D5CBase) };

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
    return ::RttiG7278F0Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
typedef struct BitFlag32 { u32 v; } BitFlag32;
static void bfReset(BitFlag32* f, u32 m) { f->v &= ~m; }
static void bfSet(BitFlag32* f, u32 m) { f->v |= m; }
typedef struct A { Obj base; u8 pad[0x59c - 4]; BitFlag32 m59C; } A;
typedef struct Self { u8 pad[4]; Obj* m4; u8 pad8[0x75 - 8]; u8 m75; } Self;
void func_003C24B8(Self* self)
{
    A* a = (A*)dynCast(self->m4);
    if (a) {
        if (self->m75) bfReset(&a->m59C, 0x20000);
        else bfReset(&a->m59C, 0x60000);
        bfSet(&a->m59C, 0x10);
    }
}
}
