typedef unsigned int uint; typedef unsigned short ushort;
extern char G_0071612C[];

uint *FUN_003cd95c(uint *param_1)
{
  uint uVar1;
  ushort *p;
  uVar1 = *param_1;
  if (uVar1 < 0x10) {
    p = (ushort *)G_0071612C;
    if ((*p >> (uVar1 & 0xff) & 1) != 0) {
      *p = *p & ~(ushort)(1 << (uVar1 & 0xff));
    }
  }
  return param_1;
}
