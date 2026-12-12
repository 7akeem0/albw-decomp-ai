#include "sead_rtti.h"

struct RttiP6F6278Base { SEAD_RTTI_BASE(RttiP6F6278Base) };
struct RttiG726CE8Type : RttiP6F6278Base { SEAD_RTTI_OVERRIDE(RttiG726CE8Type, RttiP6F6278Base) };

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
    return ::RttiG726CE8Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }


extern unsigned func_00364864(unsigned);
void func_0029061C(unsigned a0)
{
  unsigned r4, t2;
  if (*(unsigned short *)((char *)a0 + 0x42) != 34u) {
    return;
  }
  t2 = *(unsigned *)((char *)a0 + 0x48);
  r4 = (unsigned)dynCast((Obj*)t2);
  func_00364864(r4);
  return;
}
}
