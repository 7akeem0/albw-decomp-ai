#include "sead_rtti.h"

struct RttiP6F5D5CBase { SEAD_RTTI_BASE(RttiP6F5D5CBase) };
struct RttiG727978Type : RttiP6F5D5CBase { SEAD_RTTI_OVERRIDE(RttiG727978Type, RttiP6F5D5CBase) };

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
    return ::RttiG727978Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }


extern unsigned func_00509FA0(void);
unsigned func_00120770(unsigned a0)
{
  unsigned r4;
  r4 = (unsigned)dynCast((Obj*)a0);
  if (r4 != 0) {
    return func_00509FA0();
  }
  return r4;
}
}
