typedef unsigned int u32;



extern char ro_006F5988[];
extern unsigned func_0034CA20(unsigned);
extern unsigned func_0014E2A0(unsigned, unsigned, unsigned, unsigned);
extern void func_00150A84(unsigned, unsigned, unsigned);
extern unsigned func_0065B7AC(unsigned, unsigned);
unsigned func_001C09D0(unsigned a0)
{
  unsigned lv[2];
  unsigned r0, t3, t9, t12, t14, t16, t18, t19;
  unsigned t21;
  r0 = *(unsigned *)((char *)a0 + 0x40C);
  t3 = (a0 + 0x400) + 0xC;
  if ((int)r0 < 7) {
    return r0;
  }
  func_0034CA20(*(unsigned *)((char *)a0 + 0x43C));
  *(unsigned *)((char *)&lv[0]) = 0;
  *(unsigned *)((char *)&lv[1]) = 0;
  t9 = *(unsigned *)((char *)a0 + 0x434);
  func_0014E2A0(a0, t9, (a0 + 0x400) + 0x7C, 0x1200);
  t12 = *(unsigned *)((char *)(a0 + 0x400) + 0x3C);
  r0 = t12;
  if (*(unsigned *)((char *)t12) == 0) {
    return r0;
  }
  t14 = (unsigned)*(signed char *)((char *)t12 + 0x21);
  if (t14 != 1) {
    if (t14 != 3) {
      r0 = t12;
      if (t14 != 5) {
        r0 = t12;
        if (t14 != 15u) {
          return r0;
        }
        *(unsigned *)((char *)&lv[0]) = (unsigned)ro_006F5988;
        *(unsigned *)((char *)&lv[1]) = (unsigned)"SE_IcePillar_BREAK";
        t19 = (unsigned)&lv[0];
        func_00150A84(a0, t19, 0);
        t21 = func_0065B7AC(t3, 2);
        r0 = t21;
      }
      return r0;
    }
    r0 = *(unsigned char *)((char *)t12 + 0x23);
    if (r0 != 1) {
      return r0;
    }
  }
  *(unsigned *)((char *)&lv[0]) = (unsigned)ro_006F5988;
  *(unsigned *)((char *)&lv[1]) = (unsigned)"SE_IcePillar_MELT";
  t16 = (unsigned)&lv[0];
  func_00150A84(a0, t16, 0);
  t18 = func_0065B7AC(t3, 1);
  return t18;
}
