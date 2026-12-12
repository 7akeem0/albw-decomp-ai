#include "sead_rtti.h"

struct RttiP6F6434Base { SEAD_RTTI_BASE(RttiP6F6434Base) };
struct RttiG725EDCType : RttiP6F6434Base { SEAD_RTTI_OVERRIDE(RttiG725EDCType, RttiP6F6434Base) };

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
    return ::RttiG725EDCType::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
extern char* data_00706E20;
extern Obj* func_0052FBA0(void* mgr, u32 h);
extern void func_00659688(void* p, s32 v);
typedef struct Self { u8 pad[0x49c]; u8 m49C[0x84]; u32 m520; } Self;
s32 func_0018EC1C(Self* self, u32 h)
{
    u32 cur = self->m520;
    Obj* a;
    if (h != cur) return 0;
    a = dynCast(func_0052FBA0(data_00706E20 + 0x3dbbc, h));
    if (a) {
        func_00659688(self->m49C, 7);
        return 1;
    }
    return 0;
}
}
