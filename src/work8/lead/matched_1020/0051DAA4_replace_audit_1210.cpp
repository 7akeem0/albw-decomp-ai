#include "sead_rtti.h"

struct RttiP6F6500Base { SEAD_RTTI_BASE(RttiP6F6500Base) };
struct RttiG7266A8Type : RttiP6F6500Base { SEAD_RTTI_OVERRIDE(RttiG7266A8Type, RttiP6F6500Base) };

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
    return ::RttiG7266A8Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
extern char* data_00706E20;
extern Obj* func_0052FBA0(void* mgr, u32 h);
typedef struct Self { u8 pad[0x8e0]; u32 m8E0; } Self;
void* func_0051DAA4(Self* self)
{
    Obj* a = func_0052FBA0(data_00706E20 + 0x3dbbc, self->m8E0);
    if (a != 0) {
        a = dynCast(a);
        if (a != 0) return (u8*)a + 0x3d0;
    }
    return 0;
}
}
