#include "sead_rtti.h"

struct RttiP6F5D5CBase { SEAD_RTTI_BASE(RttiP6F5D5CBase) };
struct RttiG726ED0Type : RttiP6F5D5CBase { SEAD_RTTI_OVERRIDE(RttiG726ED0Type, RttiP6F5D5CBase) };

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
    return ::RttiG726ED0Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }


extern char ro_00693A4C[];
extern char data_00706E20[];
extern unsigned func_00665A3C(unsigned, unsigned);
extern unsigned func_005841A8(unsigned, unsigned, unsigned);
extern unsigned func_00391558(void);
unsigned func_003367F0(unsigned a0)
{
  unsigned r4, t3, t4, t5, t6, t7;
  func_00665A3C((a0 + 0x400) + 0x14, 1);
  t3 = *(unsigned *)((char *)data_00706E20);
  t4 = *(unsigned *)((char *)ro_00693A4C);
  t5 = *(unsigned *)((char *)t3 + 0x3DBC0);
  t6 = func_005841A8(t3, t4, t5);
  t7 = *(unsigned *)((char *)t6);
  r4 = (unsigned)dynCast((Obj*)t7);
  if (r4 != 0) {
    return func_00391558();
  }
  return r4;
}
}
