typedef unsigned int u32;



unsigned func_00520A8C(unsigned a0)
{
  unsigned k1, k2, r0, r1, r2, r4, r5, r12;
  unsigned t15;
  k1 = 0;
  r5 = a0;
  r4 = k1;
  do {
    r0 = r5 + 0x10;
    r0 = *(unsigned *)((char *)r0 + (r4 << 2));
    r1 = *(unsigned *)((char *)r0);
    r1 = *(unsigned *)((char *)r1 + 0x64);
    r0 = ((unsigned (*)(unsigned))r1)(r0);
    if (r0 != 0) {
      return 1;
    }
    r4 = r4 + 1;
  } while (r4 < 15u);
  r0 = *(unsigned *)((char *)r5 + 0x54);
  if ((int)r0 <= 0) goto L11;
  r1 = *(unsigned *)((char *)r5 + 0x58);
  r0 = *(unsigned *)((char *)r5 + 0x50);
  r2 = r5 + 0x4C;
  k2 = 0;
  r0 = r0 - r1;
  r2 = r2 - r1;
  r4 = k2;
  r12 = k2;
  if (r0 != r2) {
    do {
      if (*(unsigned short *)((char *)r0 + 0x10) == 0) {
        if (*(unsigned short *)((char *)r0 + 0x12) != 0) {
          t15 = *(unsigned char *)((char *)r0 + 0x17);
          if ((t15 & 1) != 0) {
            r4 = 1;
          }
          if ((t15 & 2) != 0) {
            r12 = 1;
          }
        }
      }
      r0 = r0 + r1;
      r0 = *(unsigned *)((char *)r0 + 4);
      r0 = r0 - r1;
    } while (r0 != r2);
  }
  if ((r4 & r12) != 0) {
    return 1;
  }
  L11:;
  return 0;
}
