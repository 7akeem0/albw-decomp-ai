typedef unsigned int u32;



extern char ro_006931B0[];
extern char data_00706E20[];
extern unsigned func_002DFF7C(unsigned, unsigned);
extern unsigned func_0019B04C(unsigned);
extern void func_004C43E0(unsigned, unsigned);
unsigned func_0033B070(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned lv[177];
  unsigned t2, t3, t4;
  float x1, x2, x3, x4, x5;
  x1 = *(float *)((char *)a0);
  x2 = *(float *)((char *)a0 + 4);
  x3 = *(float *)((char *)a0 + 8);
  x4 = x1 + 0.20000000298023224f;
  x5 = x2 + 0.20000000298023224f;
  *(unsigned *)((char *)&lv[8]) = 0;
  *(unsigned *)((char *)&lv[9]) = 0;
  *(unsigned *)((char *)&lv[7]) = 0;
  *(unsigned *)((char *)&lv[18]) = 0;
  *(unsigned *)((char *)&lv[19]) = 0;
  *(unsigned *)((char *)&lv[176]) = 0;
  func_002DFF7C((unsigned)&lv[0], 0);
  t2 = *(unsigned *)((char *)ro_006931B0);
  t3 = func_0019B04C(t2);
  *(unsigned *)((char *)&lv[0]) = t3;
  *(float *)((char *)&lv[4]) = 1.0f;
  *(float *)((char *)&lv[5]) = 1.0f;
  *(float *)((char *)&lv[6]) = 1.0f;
  *(unsigned *)((char *)&lv[8]) = a1;
  *(float *)((char *)&lv[1]) = x4;
  *(float *)((char *)&lv[2]) = x5;
  *(float *)((char *)&lv[3]) = x3;
  *(unsigned short *)((char *)&lv[10]) = a2;
  *(unsigned short *)((char *)((char *)&lv[10] + 2)) = 1;
  t4 = *(unsigned *)((char *)data_00706E20);
  func_004C43E0(t4, (unsigned)&lv[0]);
  return 0;
}
