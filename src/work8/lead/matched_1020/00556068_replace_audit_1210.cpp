#include "sead_rtti.h"

typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef signed char s8; typedef unsigned char u8;
typedef unsigned short u16; typedef short s16; typedef int s32; typedef unsigned int u32;

struct RttiP6F64F4Base { SEAD_RTTI_BASE(RttiP6F64F4Base) };
struct RttiG725B44Type : RttiP6F64F4Base { SEAD_RTTI_OVERRIDE(RttiG725B44Type, RttiP6F64F4Base) };

typedef int (*CheckDerivedFn)(void*, const sead::RuntimeTypeInfo::Interface*);
extern "C" {
extern char G_00706E20[];
extern int FUN_0052fba0(int, int);
}

extern "C" void *FUN_00556068(int param_1)
{
  void **puVar1;
  int iVar2;
  const sead::RuntimeTypeInfo::Interface *ti;

  iVar2 = *(int *)(param_1 + 0xc);
  puVar1 = (void **)FUN_0052fba0(*(int *)G_00706E20 + 0x3dbbc, iVar2);
  ti = RttiG725B44Type::getRuntimeTypeInfoStatic();
  if ((puVar1 == (void **)0x0) || ((*(CheckDerivedFn *)*puVar1)(puVar1, ti) == 0)) {
    puVar1 = (void **)0x0;
  }
  return puVar1;
}
