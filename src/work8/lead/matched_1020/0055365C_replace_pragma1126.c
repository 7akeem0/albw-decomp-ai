typedef unsigned int u32;



extern unsigned func_0054682C(unsigned, unsigned);
extern unsigned func_005467C0(unsigned, unsigned);
unsigned func_0055365C(unsigned a0, unsigned a1)
{
  unsigned t2, t3, t9, t10, t11, t12;
  t2 = (unsigned)*(short *)((char *)*(unsigned *)((char *)a0 + 0x2C) + 0x42);
  if ((t2 != 2) && (t2 != 3)) {
    t9 = *(unsigned *)((char *)*(unsigned *)((char *)a0 + 0x28) + 0x620);
    if (t9 != 0) {
      t10 = a0;
      t11 = func_0054682C(t10, t9);
      if (t11 == 6) goto L7;
    }
    return func_005467C0(a0, a1);
  }
  t3 = *(unsigned *)((char *)a0 + 0x30);
  if ((*(float *)((char *)t3 + 4)) > (*(float *)((char *)a0 + 0x88))) {
    *(unsigned *)((char *)a1) = *(unsigned *)((char *)t3);
    *(unsigned *)((char *)a1 + 4) = *(unsigned *)((char *)t3 + 4);
    *(unsigned *)((char *)a1 + 8) = *(unsigned *)((char *)t3 + 8);
    *(unsigned *)((char *)a1 + 4) = *(unsigned *)((char *)a0 + 0x88);
    return 0;
  }
  return func_005467C0(a0, a1);
  L7:;
  t12 = *(unsigned *)((char *)a0 + 0x30);
  *(unsigned *)((char *)a1) = *(unsigned *)((char *)t12);
  *(unsigned *)((char *)a1 + 4) = *(unsigned *)((char *)t12 + 4);
  *(unsigned *)((char *)a1 + 8) = *(unsigned *)((char *)t12 + 8);
  return t11;
}
