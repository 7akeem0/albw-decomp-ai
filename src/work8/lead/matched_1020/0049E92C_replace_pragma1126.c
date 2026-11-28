typedef unsigned int u32;



void func_0049E92C(unsigned a0)
{
  unsigned r0, r5, r6, t2, t3, t6, t10, t11;
  unsigned t12, t14, t17, t18, t19, t23;
  if (*(unsigned char *)((char *)a0 + 0x38) != 0) {
    t2 = *(unsigned *)((char *)a0 + 0x1C);
    if (t2 != 0) {
      t3 = *(unsigned *)((char *)t2);
      ((unsigned (*)(unsigned))*(unsigned *)((char *)t3 + 0x14))(t2);
    }
    t6 = *(unsigned *)((char *)a0 + 0x20);
    if (t6 != 0) {
      ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t6) + 0x18))(t6);
    }
    t10 = *(unsigned *)((char *)a0 + 0x2C);
    t11 = t10;
    if (t10 != 0) {
      t11 = *(unsigned *)((char *)a0 + 0x28);
    }
    t12 = r6;
    if (t10 != 0) {
      t12 = *(unsigned *)((char *)a0 + 0x30);
    }
    r5 = a0;
    if (t10 != 0) {
      r0 = t11;
      r5 = a0;
      r6 = t12;
      goto L8;
      L7:;
      t17 = *(unsigned *)((char *)t14);
      t18 = t14;
      t19 = *(unsigned *)((char *)t17 + 0x18);
      ((unsigned (*)(unsigned))t19)(t18);
      r0 = *(unsigned *)((char *)(t14 + r6) + 4);
      L8:;
      t3 = *(unsigned *)((char *)r5 + 0x30);
      t14 = r0 - r6;
      r0 = r5 + 0x24;
      r0 = r0 - t3;
      if (t14 != r0) goto L7;
    }
    t23 = *(unsigned *)((char *)r5 + 0x14);
    if (t23 != 0) {
      ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t23) + 0x14))(t23);
    }
    *(unsigned char *)((char *)r5 + 0x38) = 0;
  }
  return;
}
