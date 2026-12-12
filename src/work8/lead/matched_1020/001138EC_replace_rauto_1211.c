void func_001138EC(unsigned a0, unsigned a1)
{
  unsigned k1, r0, r1, r2, r3, r5, r6, r12;
  unsigned t1, t4, t5, t9, t18, t20, t21;
  t1 = a0 + a1;
  if (*(unsigned char *)((char *)t1 + 0x154) == 0) goto L8;
  k1 = 0;
  t4 = a0 + ((a1 + (a1 << 2)) << 2);
  *(unsigned *)((char *)a0) = k1;
  t5 = *(unsigned char *)((char *)t4 + 0x6A0);
  if (t5 != 0) {
    *(unsigned char *)((char *)t4 + 0x6A0) = k1;
  }
  if (t5 != 0) {
    *(unsigned char *)((char *)t1 + 0x154) = k1;
  } else {
    r12 = 0;
  }
  r0 = a0;
  r1 = a1;
  r6 = t1;
  r5 = k1;
  if (t5 != 0) goto L8;
  L2:;
  r2 = r0 + (((r12 << 3) - r12) << 4);
  t9 = *(unsigned *)((char *)r2 + 0x160);
  r3 = t9;
  if (t9 != 0) {
    r3 = 0;
  }
  if (t9 == 0) goto L10;
  L3:;
  if (*(unsigned *)((char *)(r2 + (r3 << 2)) + 0x1A0) != r1) goto L9;
  *(unsigned *)((char *)(r0 + (((r12 << 3) - r12) << 4)) + (r3 << 2) + 0x1A0) = (-1);
  *(unsigned char *)((char *)r6 + 0x154) = r5;
  r2 = r2 + 0x160;
  t18 = *(unsigned *)((char *)r2);
  r0 = t18;
  if (t18 != 0) {
    r0 = 0;
  }
  if (t18 != 0) {
    do {
      t20 = r2 + (r0 << 2);
      t21 = *(unsigned *)((char *)t20 + 0x40);
      if ((t21 + 1) != 0 || (*(unsigned *)((char *)t20 + 0x44) + 1) != 0) goto L8;
      r0 = r0 + 2;
    } while (r0 < 12u);
    *(unsigned *)((char *)r2) = r5;
    *(unsigned *)((char *)r2 + 0x10) = r5;
    *(unsigned *)((char *)r2 + 0x14) = r5;
    *(unsigned *)((char *)r2 + 0x18) = r5;
    *(unsigned *)((char *)r2 + 0x1C) = r5;
    *(unsigned *)((char *)r2 + 0x20) = r5;
    *(unsigned *)((char *)r2 + 0x24) = r5;
    *(unsigned *)((char *)r2 + 0x28) = r5;
    *(unsigned *)((char *)r2 + 0x2C) = r5;
    *(unsigned *)((char *)r2 + 0x30) = r5;
    *(unsigned *)((char *)r2 + 0x34) = r5;
    *(unsigned *)((char *)r2 + 0x38) = r5;
    *(unsigned *)((char *)r2 + 0x3C) = r5;
  }
  L8:;
  return;
  L9:;
  r3 = r3 + 1;
  if (r3 < 12u) goto L3;
  L10:;
  r12 = r12 + 1;
  if (r12 < 12u) goto L2;
  return;
}
