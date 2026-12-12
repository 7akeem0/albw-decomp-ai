#include "sead_rtti.h"

struct RttiP6F5E64Base { SEAD_RTTI_BASE(RttiP6F5E64Base) };
struct RttiG72602CType : RttiP6F5E64Base { SEAD_RTTI_OVERRIDE(RttiG72602CType, RttiP6F5E64Base) };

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
    return ::RttiG72602CType::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
extern char* data_00706E20;
extern const u32 ro_006936E8;
typedef struct Mgr { u8 pad[0x3dbc0]; void* m3DBC0; u8 pad2[4]; Obj** m3DBC8; } Mgr;
extern Obj** func_005841A8(Mgr* mgr, u32 k, void* p);
typedef struct A { Obj base; u8 pad[0x2cc - 4]; u32 m2CC; } A;
typedef struct Self { u8 pad[0xa0c]; u32 mA0C; } Self;
void func_0050E5B8(Self* self)
{
    Mgr* m = (Mgr*)data_00706E20;
    u32 k = ro_006936E8;
    Obj** it = func_005841A8(m, k, ((Mgr*)data_00706E20)->m3DBC0);
    if (it != ((Mgr*)data_00706E20)->m3DBC8) {
        Obj* o = *it;
        if (o != 0) {
            A* a = (A*)dynCast(o);
            if (a) self->mA0C = a->m2CC;
        }
    }
}
}
