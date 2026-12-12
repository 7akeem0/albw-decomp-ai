#include "sead_rtti.h"

struct RttiP6F6278Base { SEAD_RTTI_BASE(RttiP6F6278Base) };
struct RttiG726820Type : RttiP6F6278Base { SEAD_RTTI_OVERRIDE(RttiG726820Type, RttiP6F6278Base) };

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
    return ::RttiG726820Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
typedef struct A { Obj base; u8 pad[0x12c - 4]; s8 m12c; } A;
typedef struct Self { u8 pad[0x48]; Obj* m48; } Self;
s32 func_0053FA50(Self* self)
{
    A* a = (A*)dynCast(self->m48);
    if (a) return a->m12c;
    return 0;
}
}
