#include "sead_rtti.h"

struct RttiP6F6500Base { SEAD_RTTI_BASE(RttiP6F6500Base) };
struct RttiG7266B8Type : RttiP6F6500Base { SEAD_RTTI_OVERRIDE(RttiG7266B8Type, RttiP6F6500Base) };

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
    return ::RttiG7266B8Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
extern char* data_00706E20;
extern Obj* func_0052FBA0(void* mgr, u32 h);
typedef struct Vec3 { float x, y, z; } Vec3;
extern void func_002B3834(void* p, Vec3 v);
typedef struct Msg { u8 pad[0x10]; Vec3 m10; u8 pad1c[0x28 - 0x1c]; u32 m28; } Msg;
s32 func_002B49A0(void* self, Msg* m)
{
    Obj* o = func_0052FBA0(data_00706E20 + 0x3dbbc, m->m28);
    if (o != 0) {
        o = dynCast(o);
        if (o != 0) {
            func_002B3834(self, m->m10);
            func_002B3834(o, m->m10);
        }
    }
    return 1;
}
}
