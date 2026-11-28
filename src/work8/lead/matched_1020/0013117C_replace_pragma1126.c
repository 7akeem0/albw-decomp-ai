typedef unsigned int u32;



extern char data_0070BB18[];
extern unsigned func_00130334(unsigned, unsigned);
extern unsigned func_002FE9A8(unsigned);
extern unsigned func_002FE9CC(unsigned);
extern unsigned func_0016B990(unsigned, unsigned, unsigned);
extern unsigned func_001309A4(unsigned, unsigned, unsigned, unsigned);
extern void func_002FE86C(unsigned);
void func_0013117C(unsigned a0)
{
  unsigned t5, t8;
  unsigned t10, t13, t14;
  func_00130334(a0, 2);
  if ((*(unsigned *)((char *)(*(unsigned *)((char *)a0 + 0x28C8)) + 8)) != 0) {
    if (((*(unsigned char *)((char *)a0 + 0x2C1E)) & 0x10) == 0) goto L3;
  }
  func_002FE9A8((*(unsigned *)((char *)a0 + 0x4C)));
  return;
  L3:;
  t5 = func_002FE9CC((*(unsigned *)((char *)a0 + 0x4C)));
  t8 = *(unsigned *)((char *)((a0 + 0x2800) + 0xD8));
  t10 = (a0 + 0x2000) + 0x8D0;
  t13 = ((unsigned (*)(unsigned, unsigned))(*(unsigned *)((char *)(*(unsigned *)((char *)t8)) + 0x18)))(t8, 0);
  t14 = *(unsigned *)((char *)((a0 + 0x2800) + 0xD8));
  func_0016B990((*(unsigned *)((char *)data_0070BB18)), ((((unsigned (*)(unsigned, unsigned))(*(unsigned *)((char *)(*(unsigned *)((char *)t14)) + 0x18)))(t14, 1)) + 4), (t13 + 4));
  func_001309A4(a0, t5, (*(unsigned *)((char *)t10)), 4);
  func_002FE86C((*(unsigned *)((char *)a0 + 0x4C)));
  return;
}
