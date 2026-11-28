typedef unsigned int u32;



extern char ro_0069329C[];
extern char data_00706E20[];
extern unsigned func_0052FBA0(unsigned, unsigned);
extern unsigned func_00588BE4(unsigned);
extern unsigned func_00687EA0(unsigned, unsigned);
extern float func_00552C88(unsigned);
unsigned func_002F4FD0(unsigned a0, unsigned a1)
{
  unsigned k1, t1, t4, t5, t6, t8, t9, t10;
  unsigned t11;
  float x1;
  k1 = 0;
  t1 = *(unsigned *)((char *)a1 + 0x28);
  t4 = (*(unsigned *)((char *)data_00706E20) + 0x3D800) + 0x3BC;
  t5 = func_0052FBA0(t4, t1);
  if (t5 == 0) {
    return k1;
  }
  t6 = func_00588BE4(t5);
  t8 = a0 + 0xE00;
  if (*(unsigned char *)((char *)a0 + 0xE0C) == 0) {
    return k1;
  }
  t9 = *(unsigned *)((char *)ro_0069329C);
  if (t6 != t9) {
    return k1;
  }
  t10 = func_00687EA0(t5, t9);
  if (t10 == 0) {
    return k1;
  }
  x1 = func_00552C88(t10);
  t11 = *(signed char *)((char *)t8 + 0x2C);
  if (t11 != 1) {
    if (t11 == 0) goto L9;
    goto L10;
  }
  if (x1 > 0.0f) goto L11;
  goto L10;
  L9:;
  if (x1 < 0.0f) goto L11;
  L10:;
  *(unsigned char *)((char *)a0 + 0xE2D) = 1;
  return k1;
  L11:;
  *(unsigned char *)((char *)a0 + 0xE2E) = 1;
  return k1;
}
