#include "sead_rtti.h"

struct RttiP6F5D5CBase { SEAD_RTTI_BASE(RttiP6F5D5CBase) };
struct RttiG72623CType : RttiP6F5D5CBase { SEAD_RTTI_OVERRIDE(RttiG72623CType, RttiP6F5D5CBase) };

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
    return ::RttiG72623CType::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
extern char* data_00706E20;
extern const u32 ro_006930E4;
typedef struct Mgr { u8 pad[0x3dbc0]; void* m3DBC0; } Mgr;
extern Obj** func_005841A8(Mgr* mgr, u32 k, void* p);
typedef struct Counter { u32 n; } Counter;
static void cntInc(Counter* c) { c->n++; }
typedef struct A { Obj base; u8 pad[0x47c - 4]; Counter m47C; u8 pad480[4]; s8 m484; } A;
void func_0023A524(void)
{
    u32 k = ro_006930E4;
    Mgr* mgr = (Mgr*)data_00706E20;
    A* a = (A*)dynCast(*func_005841A8(mgr, k, mgr->m3DBC0));
    if (a && a->m484) cntInc(&a->m47C);
}
}
