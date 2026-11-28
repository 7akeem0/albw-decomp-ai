typedef unsigned int u32;



extern void func_001B6D40(unsigned);
extern void func_0012C718(unsigned);
void func_004846F4(unsigned a0)
{
  unsigned r0, r5, r6, t5;
  func_001B6D40(a0);
  r0 = *(unsigned *)((char *)a0 + 0x4C);
  r6 = *(unsigned *)((char *)a0 + 0x54);
  r5 = a0;
  goto L2;
  L1:;
  func_0012C718(t5);
  r0 = *(unsigned *)((char *)(t5 + r6) + 4);
  L2:;
  t5 = r0 - r6;
  r0 = r5 + 0x48;
  r0 = r0 - *(unsigned *)((char *)r5 + 0x54);
  if (t5 != r0) goto L1;
  return;
}
