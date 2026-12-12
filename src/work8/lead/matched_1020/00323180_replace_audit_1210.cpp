#include "sead_rtti.h"

typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4;
typedef unsigned char byte; typedef unsigned int uint;
typedef unsigned short ushort; typedef unsigned char uchar; typedef unsigned long ulong;

struct RttiP6F6698Base { SEAD_RTTI_BASE(RttiP6F6698Base) };
struct RttiG727668Type : RttiP6F6698Base { SEAD_RTTI_OVERRIDE(RttiG727668Type, RttiP6F6698Base) };

typedef int (*FnCheck)(void*, const sead::RuntimeTypeInfo::Interface*);
typedef int (*FnV1)(int*);
typedef int (*FnV2)(int*, int);

extern "C" {
extern int FUN_00490b58(void*);
extern int FUN_0049a018(void*);
extern int FUN_0049a020(void*);
extern int FUN_0057d740(int);
}

static undefined4* dynCast(undefined4* puVar2)
{
  const sead::RuntimeTypeInfo::Interface *ti = RttiG727668Type::getRuntimeTypeInfoStatic();
  if ((puVar2 == (undefined4 *)0x0) ||
     ((*(FnCheck *)*puVar2)(puVar2, ti) == 0)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

extern "C" void FUN_00323180(int *param_1)
{
  undefined4 *puVar2 = dynCast((undefined4 *)param_1[8]);
  FUN_0057d740(param_1[0x47]);
  (*(FnV2 *)(*param_1 + 0x80))(param_1, 0xc);
  FUN_0049a020(puVar2);
  (*(FnV1 *)(*param_1 + 0x90))(param_1);
  FUN_0057d740(param_1[0x47]);
  (*(FnV2 *)(*param_1 + 0x80))(param_1, 0xf);
  FUN_00490b58(puVar2);
  (*(FnV1 *)(*param_1 + 0x94))(param_1);
  if (*(char *)((int)param_1 + 0x189) == '\0') {
    FUN_0057d740(param_1[0x48]);
    (*(FnV2 *)(*param_1 + 0x80))(param_1, 9);
    FUN_0049a018(puVar2);
    (*(FnV1 *)(*param_1 + 0x74))(param_1);
  }
  FUN_0057d740(param_1[0x47]);
  return;
}
