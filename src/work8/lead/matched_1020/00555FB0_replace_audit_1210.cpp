#include "sead_rtti.h"

typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4;
typedef unsigned char byte; typedef unsigned int uint;

struct RttiP6F64F4Base { SEAD_RTTI_BASE(RttiP6F64F4Base) };
struct RttiG725B44Type : RttiP6F64F4Base { SEAD_RTTI_OVERRIDE(RttiG725B44Type, RttiP6F64F4Base) };

typedef int (*FnCheck)(void*, const sead::RuntimeTypeInfo::Interface*);

extern "C" {
extern char G_00706E20[];
extern int FUN_0052fba0(int, undefined4);
}

extern "C" void FUN_00555fb0(int param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  undefined4 arg1 = *(undefined4 *)(param_1 + 0xc);
  puVar1 = (undefined4 *)FUN_0052fba0(*((int *)G_00706E20) + 0x3dbbc, arg1);
  const sead::RuntimeTypeInfo::Interface *arg2 = RttiG725B44Type::getRuntimeTypeInfoStatic();
  if ((puVar1 == (undefined4 *)0x0) ||
     (iVar2 = (*(FnCheck *)*puVar1)(puVar1, arg2), iVar2 == 0)) {
    puVar1 = (undefined4 *)0x0;
  }
  uVar3 = puVar1[0xf5];
  uVar4 = puVar1[0xf6];
  *param_2 = puVar1[0xf4];
  param_2[1] = uVar3;
  param_2[2] = uVar4;
  return;
}
