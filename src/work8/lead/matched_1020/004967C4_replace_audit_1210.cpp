#include "sead_rtti.h"

typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4;
typedef unsigned char byte; typedef unsigned int uint;

struct RttiP6F6644Base { SEAD_RTTI_BASE(RttiP6F6644Base) };
struct RttiG7276C0Type : RttiP6F6644Base { SEAD_RTTI_OVERRIDE(RttiG7276C0Type, RttiP6F6644Base) };

typedef int (*FnCheck)(void*, const sead::RuntimeTypeInfo::Interface*);
typedef int (*FnV1)(int*);
typedef int (*FnV2)(int*, int);

extern "C" {
extern int FUN_0049a018(void*);
extern int FUN_0049a024(void*);
extern int FUN_0057d740(int);
}

static undefined4* dynCast(undefined4* puVar2)
{
  const sead::RuntimeTypeInfo::Interface *ti = RttiG7276C0Type::getRuntimeTypeInfoStatic();
  if ((puVar2 == (undefined4 *)0x0) ||
     ((*(FnCheck *)*puVar2)(puVar2, ti) == 0)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

extern "C" void FUN_004967c4(int *param_1)
{
  undefined4 *puVar2 = dynCast((undefined4 *)param_1[8]);
  (*(FnV2 *)(*param_1 + 0x80))(param_1, 6);
  FUN_0057d740(param_1[0x47]);
  FUN_0049a024(puVar2);
  (*(FnV1 *)(*param_1 + 0x70))(param_1);
  (*(FnV2 *)(*param_1 + 0x80))(param_1, 9);
  FUN_0057d740(param_1[0x48]);
  FUN_0049a018(puVar2);
  (*(FnV1 *)(*param_1 + 0x74))(param_1);
  FUN_0057d740(param_1[0x47]);
  return;
}
