#include "sead_rtti.h"

struct RttiP6F650CBase { SEAD_RTTI_BASE(RttiP6F650CBase) };
struct RttiG726900Type : RttiP6F650CBase { SEAD_RTTI_OVERRIDE(RttiG726900Type, RttiP6F650CBase) };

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
    return ::RttiG726900Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
typedef struct Mgr { u8 pad[0x44]; Obj* m44; } Mgr;
extern Mgr* data_0070B728;
extern void func_004F68AC(void* self, s32 b);
extern void func_004FACD4(void* self, s32 v);
void func_004FEC4C(void* self, s32 b)
{
    Obj* o;
    func_004F68AC(self, b);
    if (b != 0) return;
    o = dynCast(data_0070B728->m44);
    if (o) func_004FACD4(self, 1);
}
}
