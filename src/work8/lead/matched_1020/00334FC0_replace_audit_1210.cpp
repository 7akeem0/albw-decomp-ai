#include "sead_rtti.h"

struct RttiP6F5D74Base { SEAD_RTTI_BASE(RttiP6F5D74Base) };
struct RttiG7268E0Type : RttiP6F5D74Base { SEAD_RTTI_OVERRIDE(RttiG7268E0Type, RttiP6F5D74Base) };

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
    void* s0;
    void* s1;
    int (*checkDerived)(Obj* a, const TypeInfo* ti);
} ObjVt;
struct Obj { const ObjVt* vt; };

static const TypeInfo* getTI(void)
{
    return ::RttiG7268E0Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
typedef struct Mgr { u8 pad[0x44]; Obj* m44; } Mgr;
extern Mgr* data_0070B728;
typedef struct Ev { u8 pad[0x18]; u8 m18; } Ev;
extern Ev* data_00709DF8;
typedef struct Self { u8 pad[0x2e0]; u32 m2E0; } Self;
extern void func_0014E138(Self* self, s32 b);
void func_00334FC0(Self* self, s32 b)
{
    Obj* o;
    func_0014E138(self, b);
    if (data_00709DF8->m18 != 0xf || b != 0) return;
    o = dynCast(data_0070B728->m44);
    if (o) self->m2E0 |= 2;
}
}
