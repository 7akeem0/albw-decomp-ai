typedef unsigned int u32;



extern unsigned func_001507A8(unsigned, unsigned);
unsigned func_0031688C(unsigned a0, unsigned a1)
{
  unsigned t1, t3, t4, t8;
  t1 = *(unsigned short *)((char *)a1 + 0x20);
  t3 = t1 & 0x1F;
  t4 = (t1 & 0x7E0) >> 5;
  if (t3 == 6) goto L8;
  if (((t4 == 17u) || (t4 == 18u)) || (t4 == 19u)) {
    return 0;
  }
  L2:;
  if (*(unsigned *)((char *)a0 + 0x47C) != 0) {
    t8 = (*(unsigned *)((char *)a1 + 0x20) & 0x7E0) >> 5;
    if (t8 == 17u) {
      return 0;
    }
    if ((int)t8 > 0x11) goto L10;
    if (t8 != 0) {
      if (((t8 == 12u) || (t8 == 14u)) || (t8 == 16u)) {
        return 0;
      }
    }
  }
  L7:;
  return func_001507A8(a0, a1);
  L8:;
  if ((t4 == 15u) || (t4 == 24u)) goto L2;
  return 0;
  L10:;
  if (((t8 != 18u) && (t8 != 19u)) && (t8 != 20u)) goto L7;
  return 0;
}
