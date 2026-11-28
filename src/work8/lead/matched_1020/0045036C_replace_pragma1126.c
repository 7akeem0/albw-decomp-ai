typedef unsigned int u32;



extern void func_00232468(unsigned);
extern void func_004B9620(unsigned);
void func_0045036C(unsigned a0)
{
  unsigned r0, r1, r3, r4, t7;
  func_00232468(a0);
  func_004B9620(a0);
  r0 = *(unsigned *)((char *)a0 + 0x4C);
  r1 = *(unsigned *)((char *)a0 + 0x54);
  r0 = r0 - r1;
  r4 = a0;
  r3 = 3;
  goto L2;
  L1:;
  *(unsigned char *)((char *)r0 + 0xE) = r3;
  r0 = r0 + r1;
  r0 = *(unsigned *)((char *)r0 + 4);
  r0 = r0 - r1;
  L2:;
  t7 = r4 + 0x48;
  t7 = t7 - *(unsigned *)((char *)r4 + 0x54);
  if (r0 != t7) goto L1;
  r0 = *(unsigned *)((char *)r4 + 0x18);
  r0 = r0 | 0x80;
  *(unsigned *)((char *)r4 + 0x18) = r0;
  return;
}
