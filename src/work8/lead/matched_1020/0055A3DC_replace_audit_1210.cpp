#include "sead_rtti.h"

struct RttiP6F61C4Base { SEAD_RTTI_BASE(RttiP6F61C4Base) };
struct RttiG726E20Type : RttiP6F61C4Base { SEAD_RTTI_OVERRIDE(RttiG726E20Type, RttiP6F61C4Base) };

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
    return ::RttiG726E20Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
typedef struct V { u8 d[4]; } V;
typedef struct A { Obj base; u8 pad[0x7f8 - 4]; V m7F8; } A;
typedef struct Self { u8 pad[0x7f8]; V m7F8; } Self;
extern void func_0053AB8C(Self* self, Obj* o);
extern void func_0058FBCC(V* a, const V* b);
void func_0055A3DC(Self* self, Obj* o)
{
    A* a;
    func_0053AB8C(self, o);
    a = (A*)dynCast(o);
    if (a) {
        V* d = &a->m7F8;
        func_0058FBCC(d, &self->m7F8);
    }
}
}
