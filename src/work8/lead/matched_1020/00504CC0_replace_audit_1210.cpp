#include "sead_rtti.h"

typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4;
typedef unsigned char byte; typedef unsigned int uint;

struct RttiP6F5D44Base { SEAD_RTTI_BASE(RttiP6F5D44Base) };
struct RttiG7261F4Type : RttiP6F5D44Base { SEAD_RTTI_OVERRIDE(RttiG7261F4Type, RttiP6F5D44Base) };

typedef int (*FnCheck)(void*, const sead::RuntimeTypeInfo::Interface*);

extern "C" {
extern char G_00712538[];
extern int FUN_001e1064(undefined4);
}

extern "C" undefined4 * FUN_00504cc0(void)
{
  undefined4 *puVar1;
  int iVar2;
  const sead::RuntimeTypeInfo::Interface *pArg;

  puVar1 = (undefined4 *)FUN_001e1064(*((undefined4 *)G_00712538));
  pArg = RttiG7261F4Type::getRuntimeTypeInfoStatic();
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = (*(FnCheck *)*puVar1)(puVar1, pArg), iVar2 == 0)) {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
