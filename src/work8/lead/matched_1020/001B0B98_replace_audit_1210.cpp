#include "sead_rtti.h"

struct RttiP6F5D5CBase { SEAD_RTTI_BASE(RttiP6F5D5CBase) };
struct RttiG725E1CType : RttiP6F5D5CBase { SEAD_RTTI_OVERRIDE(RttiG725E1CType, RttiP6F5D5CBase) };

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
    return ::RttiG725E1CType::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }


extern char data_00706E20[];
extern unsigned func_001AFCB4(unsigned);
extern unsigned func_0052FBA0(unsigned, unsigned);
extern unsigned func_0018EB94(void);
unsigned func_001B0B98(unsigned a0, unsigned a1)
{
  unsigned r4, t5;
  if (a1 != 4) {
    return a0;
  }
  func_001AFCB4(a0);
  t5 = func_0052FBA0((*(unsigned *)((char *)data_00706E20) + 0x3D800) + 0x3BC, *(unsigned *)((char *)a0 + 0xA18));
  r4 = (unsigned)dynCast((Obj*)t5);
  if (r4 != 0) {
    return func_0018EB94();
  }
  return r4;
}
}
