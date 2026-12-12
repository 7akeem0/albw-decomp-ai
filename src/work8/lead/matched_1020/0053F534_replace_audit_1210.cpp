#include "sead_rtti.h"

struct RttiP6F6278Base { SEAD_RTTI_BASE(RttiP6F6278Base) };
struct RttiG726838Type : RttiP6F6278Base { SEAD_RTTI_OVERRIDE(RttiG726838Type, RttiP6F6278Base) };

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
    return ::RttiG726838Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct A { Obj base; u8 pad[0x84 - 4]; Vec3 m84; } A;
typedef struct Self { u8 pad[0x48]; Obj* m48; } Self;
void func_0053F534(Self* self, Vec3* out)
{
    A* a;
    out->x = 0.0f; out->y = 0.0f; out->z = 0.0f;
    a = (A*)dynCast(self->m48);
    if (a) { out->x = a->m84.x; out->y = a->m84.y; out->z = a->m84.z; }
}
}
