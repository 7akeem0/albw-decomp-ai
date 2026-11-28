typedef unsigned int u32;

extern void func_003A06F0(unsigned, unsigned);
void func_00480D58(unsigned a0, unsigned a1, unsigned a2, unsigned a3)
{
  unsigned h901, r0;
  int r1;
  unsigned r3, t1, t4, t5, t6, t7, t8, t10;
  t1 = *(unsigned *)((char *)a0 + 0x11C);
  r1 = t1 + 1;
  r3 = a3;
  if ((int)(unsigned)r1 < 0x32) {
    r3 = 1;
  }
  r0 = a0;
  if ((int)(unsigned)r1 < 0x32) {
    do {
      t4 = (unsigned)((int)(unsigned)r1 >> 5);
      t5 = r0 + 0x114;
      t6 = (unsigned)r1 & 0x1F;
      h901 = t5;
      t7 = *(unsigned *)((char *)h901 + (t4 << 2));
      t8 = r3 << t6;
      if ((t7 & t8) != 0) goto L4;
      r1 = (unsigned)r1 + 1;
    } while ((int)(unsigned)r1 < 0x32);
  }
  r1 = (-1);
  L4:;
  *(unsigned *)((char *)r0 + 0x11C) = (unsigned)r1;
  if (((unsigned)r1 + 1) != 0) {
    t10 = *(unsigned *)((char *)r0 + 0x10C);
    func_003A06F0(t10, (unsigned)r1);
    return;
  }
  return;
}
