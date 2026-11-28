typedef unsigned int u32;

extern unsigned func_00489D04(unsigned, unsigned);
unsigned func_00494374(unsigned a0, unsigned a1)
{
  unsigned lv[2];
  unsigned k1, r0, t1, t2, t3, t5, t8, t10;
  t1 = *(unsigned *)((char *)a0 + 0x50);
  t2 = a0;
  if (t1 == 0) {
    t2 = 0;
  }
  r0 = t2;
  if (t1 == 0) {
    return r0;
  }
  t3 = *(unsigned *)((char *)a1 + 8);
  if ((t3 != 0) || (*(unsigned *)((char *)a1 + 0x10) != 0)) {
    r0 = func_00489D04(t2, a1);
    return r0;
  }
  k1 = 0;
  *(unsigned *)((char *)&lv[0]) = k1;
  *(unsigned *)((char *)&lv[1]) = k1;
  t5 = *(unsigned *)((char *)t2 + 0x50);
  t8 = ((unsigned (*)(unsigned, unsigned, unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t5) + 0x1C))(t5, a1, (unsigned)&lv[0]);
  r0 = t8;
  if (t8 == 0) {
    return r0;
  }
  *(unsigned *)((char *)a1 + 0x1C) = *(unsigned *)((char *)&lv[1]);
  t10 = *(unsigned *)((char *)&lv[1]);
  *(unsigned char *)((char *)a1 + 0x24) = k1;
  *(unsigned *)((char *)a1 + 0x20) = t10;
  return t8;
}
