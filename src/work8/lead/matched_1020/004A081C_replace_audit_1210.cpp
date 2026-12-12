#include "sead_rtti.h"

typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4;
typedef unsigned char byte; typedef unsigned int uint;

struct RttiP6F6650Base { SEAD_RTTI_BASE(RttiP6F6650Base) };
struct RttiG727678Type : RttiP6F6650Base { SEAD_RTTI_OVERRIDE(RttiG727678Type, RttiP6F6650Base) };

typedef int (*FnCheck)(void*, const sead::RuntimeTypeInfo::Interface*);

extern "C" {
extern char G_00715210[];
extern int FUN_0010db90(undefined4);
extern int FUN_0049e74c(undefined4);
extern int FUN_0049e9dc(undefined4, void*, undefined4);
}

extern "C" void FUN_004a081c(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  uVar1 = FUN_0010db90(*((undefined4 *)G_00715210));
  puVar4 = *(undefined4 **)(param_1 + 0x2c);
  const sead::RuntimeTypeInfo::Interface *q = RttiG727678Type::getRuntimeTypeInfoStatic();
  if ((puVar4 == (undefined4 *)0x0) ||
     (iVar2 = (*(FnCheck *)*puVar4)(puVar4, q), iVar2 == 0)) {
    puVar4 = (undefined4 *)0x0;
  }
  uVar3 = FUN_0049e74c(uVar1);
  FUN_0049e9dc(uVar3, puVar4, uVar1);
  return;
}
