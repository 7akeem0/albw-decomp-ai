static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }

extern char data_0070FB60[];
extern unsigned func_00556E64(unsigned);
extern void func_005569A4(unsigned, unsigned);
extern unsigned func_005568F4(unsigned);
unsigned func_00184440(void)
{
  unsigned lv[3];
  unsigned k2, r4, t2, t7, t9, t10, t12;
  float x1, x2;
  k2 = 1;
  r4 = k2;
  t2 = func_00556E64(*(unsigned *)((char *)((unsigned)data_0070FB60)));
  if (t2 != 0) {
    *(float *)((char *)&lv[0]) = 0.0f;
    *(float *)((char *)&lv[1]) = 0.0f;
    *(float *)((char *)&lv[2]) = 0.0f;
    func_005569A4(*(unsigned *)((char *)((unsigned)data_0070FB60)), (unsigned)&lv[0]);
    x1 = *(float *)((char *)&lv[0]);
    x2 = *(float *)((char *)&lv[2]);
    r4 = k2;
    if ((int)0x358637BE > (int)(l2c_fbits((x1 * x1) + (x2 * x2)))) {
      r4 = 0;
    }
  }
  t7 = func_00556E64(*(unsigned *)((char *)((unsigned)data_0070FB60)));
  t9 = r4;
  if (t7 != 0) {
    t9 = 0;
  }
  t10 = func_00556E64(*(unsigned *)((char *)((unsigned)data_0070FB60)));
  r4 = t9;
  if (t10 == 0) {
    t12 = func_005568F4(*(unsigned *)((char *)((unsigned)data_0070FB60)));
    r4 = t9;
    if (t12 == 0) {
      r4 = 0;
    }
  }
  return r4;
}
