#include "sead_rtti.h"

struct RttiP6F6314Base { SEAD_RTTI_BASE(RttiP6F6314Base) };
struct RttiG7260DCType : RttiP6F6314Base { SEAD_RTTI_OVERRIDE(RttiG7260DCType, RttiP6F6314Base) };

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
    return ::RttiG7260DCType::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
extern char* data_00706E20;
extern Obj* func_0052FBA0(void* mgr, u32 h);
typedef struct A { Obj base; u8 pad[0x2cc - 4]; u32 m2CC; } A;
typedef struct Self { u8 pad[0x74]; u32 m74; } Self;
u32 func_00559268(Self* self)
{
    A* a = (A*)dynCast(func_0052FBA0(data_00706E20 + 0x3dbbc, self->m74));
    if (a) return a->m2CC;
    return 0;
}
}
