#include "sead_rtti.h"

struct RttiP6F6644Base { SEAD_RTTI_BASE(RttiP6F6644Base) };
struct RttiG7276C0Type : RttiP6F6644Base { SEAD_RTTI_OVERRIDE(RttiG7276C0Type, RttiP6F6644Base) };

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
    return ::RttiG7276C0Type::getRuntimeTypeInfoStatic();
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }


extern unsigned func_0049D1E8(unsigned);
extern unsigned func_0049A010(unsigned);
extern unsigned func_0049D8E0(unsigned);
void func_00496734(unsigned a0)
{
  unsigned r5, t2;
  func_0049D1E8(*(unsigned *)((char *)a0 + 0x1C));
  t2 = *(unsigned *)((char *)a0 + 0x20);
  r5 = (unsigned)dynCast((Obj*)t2);
  func_0049A010(r5);
  func_0049D8E0(*(unsigned *)((char *)a0 + 0x1C));
  return;
}
}
