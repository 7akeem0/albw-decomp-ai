#pragma diag_suppress 513,144,167,147,120,191,1293,174,177,550,940,1,186,111,68,1296,230,1295,2523
#pragma diag_warning 188

extern char ro_00693380[];
extern char data_0070FB60[];
extern unsigned func_00521040(unsigned);
extern unsigned func_00588BE4(unsigned);
extern unsigned func_00556E7C(unsigned, unsigned);
extern void func_00334024(unsigned);
unsigned func_00333F40(unsigned a0, unsigned a1)
{
  unsigned t1, t2, t3, t4, t5, t6, t7;
  unsigned t8, t9, t10, t11, t12;
  float x1, x2;
  t1 = *(unsigned *)((char *)a1 + 0x2C);
  if (t1 != 0) {
    t2 = *(unsigned char *)((char *)a0 + 0x424);
    if (t2 != 0) {
      return 0;
    }
    t3 = *(signed char *)((char *)(*(unsigned *)((char *)a1 + 0x2C)) + 1);
    if ((t3 != 8) && (t3 != 15u)) {
      if (t3 != 17u) {
        return 0;
      }
      t4 = func_00521040(a0);
      x1 = *(float *)((char *)t4 + 4);
      x2 = *(float *)((char *)a0 + 0x3D4);
      if (!(!(x1 < x2))) { } else {
        return 0;
      }
      t5 = *(unsigned *)((char *)((unsigned)data_0070FB60));
      t6 = *(unsigned *)((char *)t5 + 0x20);
      int t14 = (*(float *)((char *)t6 + 4)) > 0.0f;
      if (!t14) {
        return 0;
      }
      t7 = func_00588BE4(a0);
      t8 = *(unsigned *)((char *)ro_00693380);
      if (t7 != t8) {
        t9 = *(unsigned *)((char *)((unsigned)data_0070FB60));
        t10 = func_00556E7C(t9, 0x3C);
        if (t10 != 0) {
          return 0;
        }
        t11 = *(unsigned *)((char *)((unsigned)data_0070FB60));
        t12 = func_00556E7C(t11, 0x3B);
        if (t12 != 0) {
          return 0;
        }
      }
    }
    func_00334024(a0);
  }
  return 0;
}
