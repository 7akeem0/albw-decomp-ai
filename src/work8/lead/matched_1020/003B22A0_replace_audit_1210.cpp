#include "sead_rtti.h"

struct RttiP6F6020Base { SEAD_RTTI_BASE(RttiP6F6020Base) };
struct RttiG727898Type : RttiP6F6020Base { SEAD_RTTI_OVERRIDE(RttiG727898Type, RttiP6F6020Base) };

extern "C" {
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef signed char s8;
typedef unsigned short u16; typedef short s16; typedef float f32;
typedef sead::RuntimeTypeInfo::Interface TypeInfo;
typedef struct Actor Actor;
typedef struct ActorVt { int (*checkDerived)(Actor* a, const TypeInfo* ti); } ActorVt;
struct Actor { const ActorVt* vt; char pad4[0x698 - 4]; s32 m698; s32 m69c; };
typedef struct Obj Obj;
typedef struct ObjVt { char pad[0x134]; int (*f134)(Obj* o); void (*f138)(Obj* o, s32 a, s32 b); } ObjVt;
struct Obj { const ObjVt* vt; char pad4[0x48 - 4]; void* m48; char pad4c[0x90 - 0x4c]; u32 m90; };
extern char* data_00706E20;
extern Actor* func_0052FBA0(void* mgr, u32 h);
extern void func_002B705C(void* p);

static const TypeInfo* getTI(void)
{
    return ::RttiG727898Type::getRuntimeTypeInfoStatic();
}

static int isDerived(Actor* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}

static Actor* dynCast(Actor* a) { if (isDerived(a)) return a; return 0; }

void FUN_003b22a0(Obj* o)
{
    Actor* a;
    func_002B705C(o->m48);
    a = func_0052FBA0(data_00706E20 + 0x3dbbc, o->m90);
    a = dynCast(a);
    if ((a == 0 || a->m69c - a->m698 > 30) && !o->vt->f134(o))
        return;
    o->vt->f138(o, 5, 1);
}
}
