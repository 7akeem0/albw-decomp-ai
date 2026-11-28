typedef unsigned int u32;



extern void func_005B05B0(void);
extern char data_0070A5C0[];
extern void func_00115C70(unsigned, unsigned, unsigned);
extern float func_00115DC8(unsigned);
extern unsigned func_0068C690(unsigned);
extern unsigned func_0051D2F4(unsigned, unsigned, unsigned, unsigned, float);
unsigned func_004C9AFC(unsigned a0, unsigned a1)
{
  unsigned lv[4];
  unsigned t2, t5, t7, kt1;
  float x1;
  kt1 = (unsigned)&lv[0];
  func_00115C70(kt1, a1, a0 + 0x3D0);
  *(float *)((char *)&lv[1]) = 0.0f;
  func_00115DC8((unsigned)&lv[0]);
  t2 = func_0068C690((unsigned)&lv[0]);
  t5 = *(unsigned *)((char *)(unsigned)data_0070A5C0 + 0x14);
  if ((*(unsigned char *)((char *)a0 + 0x8C0)) == 9) {
    t5 = *(unsigned *)((char *)(unsigned)data_0070A5C0 + 0x18);
  }
  x1 = 0.05999999865889549f;
  if ((*(unsigned char *)((char *)a0 + 0x8C0)) == 9) {
    x1 = 1.0f;
  }
  t7 = func_0051D2F4(a0 + 0x3E8, t2, (unsigned)func_005B05B0, t5, x1);
  return t7;
}
