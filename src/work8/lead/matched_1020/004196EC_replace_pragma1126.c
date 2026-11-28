typedef unsigned int u32;



unsigned func_004196EC(unsigned a0)
{
  unsigned r0, r1, r2, r3, r4, r12, t1, t2;
  unsigned t5, t9, t13, t22;
  t1 = a0 + 0xC;
  t2 = *(unsigned *)((char *)t1);
  if ((int)t2 <= (int)*(unsigned *)((char *)t1 + 4)) {
    return 0;
  }
  t5 = (t2 + 7) & (-8);
  r12 = 0;
  r2 = (unsigned)((int)t5 >> 0x1F);
  r4 = (unsigned)((int)(t5 + (r2 >> 0x1D)) >> 3);
  r0 = a0;
  if ((int)r4 <= 0) {
    return 0;
  }
  do {
    t9 = r0 + r12;
    r3 = *(unsigned char *)((char *)t9 + 0x14);
    r1 = t9;
    if (r3 != 255u) {
      r1 = 1;
    }
    if (r3 != 255u) {
      r2 = 0;
    }
    if (r3 != 255u) {
      do {
        if ((r3 & r1) == 0) goto L7;
        r2 = r2 + 1;
        t22 = r1 << 0x19;
        r1 = t22 >> 0x18;
      } while ((int)r2 < 8);
    }
    r12 = r12 + 1;
  } while ((int)r12 < (int)r4);
  return 0;
  L7:;
  t13 = r0 + r12;
  r2 = r2 + (r12 << 3);
  r12 = *(unsigned char *)((char *)t13 + 0x14);
  r1 = r1 | r12;
  *(unsigned char *)((char *)t13 + 0x14) = r1;
  *(unsigned *)((char *)r0 + 0x10) = *(unsigned *)((char *)r0 + 0x10) + 1;
  r1 = *(unsigned *)((char *)r0 + 8);
  r0 = *(unsigned *)((char *)r0);
  r0 = (r1 * r2) + r0;
  return r0;
}
