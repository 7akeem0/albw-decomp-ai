typedef unsigned int u32;



extern unsigned func_0051E300(unsigned);
extern unsigned func_0012C85C(unsigned, unsigned);
extern unsigned func_00427CA8(unsigned);
void func_0047087C(unsigned a0)
{
  unsigned r4, r5, r6, t1, t2, t5, t6, t7;
  unsigned t8, t9, t10, t12, t13, t16;
  t1 = a0 + 0x4C;
  t2 = *(unsigned *)((char *)t1);
  r6 = *(unsigned *)((char *)t1 + 8);
  r4 = t2 - r6;
  r5 = a0;
  goto L4;
  L1:;
  t8 = func_0051E300(r4);
  if (t8 != 0) {
    t9 = *(unsigned *)((char *)r4);
    t10 = *(unsigned *)((char *)t9 + 0xC);
    ((unsigned (*)(unsigned))t10)(r4);
  }
  t12 = r4 + r6;
  t13 = *(unsigned *)((char *)t12 + 4);
  r4 = t13 - r6;
  L4:;
  t5 = *(unsigned *)((char *)r5 + 0x54);
  t6 = r5 + 0x48;
  t7 = t6 - t5;
  if (r4 != t7) goto L1;
  func_0012C85C(r5, t5);
  t16 = *(unsigned *)((char *)r5 + 0x98);
  func_00427CA8(t16);
  return;
}
