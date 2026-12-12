#include "sead_rtti.h"
struct RttiP6F5D5CBase { SEAD_RTTI_BASE(RttiP6F5D5CBase) };
struct RttiG726C78Type : RttiP6F5D5CBase { SEAD_RTTI_OVERRIDE(RttiG726C78Type, RttiP6F5D5CBase) };
#include "../../weak2tmpl/units/smc.h"
struct Own_006666E4;

// 0011F95C  from work8/fam_rtti/func_0011F95C.c
namespace k1 {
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
typedef struct A { Obj base; u8 pad[0x40c - 4]; u8 m40C[0x34]; u8 m440; } A;

void func_0011F95C(Obj* o, s32 v)
{
    u8 b = (u8)v;
    A* a = (A*)dynCast(o);
    if (a) {
        a->m440 = b;
        ((StateMachine<Own_006666E4>*)(a->m40C))->change(3);
    }
}
}

// 0011FB3C  from work8/fam_rtti/func_0011FB3C.c
namespace k2 {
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
typedef struct A { Obj base; u8 pad[0x40c - 4]; u8 m40C[4]; u8 m410; } A;

void func_0011FB3C(Obj* o)
{
    A* a = (A*)dynCast(o);
    if (a) {
        if (a->m410 == 0) ((StateMachine<Own_006666E4>*)(a->m40C))->change(1);
    }
}
}
