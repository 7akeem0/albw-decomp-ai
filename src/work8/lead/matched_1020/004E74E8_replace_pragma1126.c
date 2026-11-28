typedef unsigned int u32;



extern char ro_00693168[];
extern char data_00706E20[];
extern char data_0070C8E0[];
extern void func_002DFF7C(unsigned);
extern unsigned func_0019B04C(unsigned);
extern unsigned func_00581D60(unsigned);
extern unsigned func_004C43E0(unsigned, unsigned);
unsigned func_004E74E8(unsigned a0, unsigned a1, unsigned a2, unsigned a3)
{
  unsigned lv[177];
  unsigned t3, t5, t11;
  *(unsigned *)((char *)&lv[8]) = 0;
  *(unsigned *)((char *)&lv[9]) = 0;
  *(unsigned *)((char *)&lv[7]) = 0;
  *(unsigned *)((char *)&lv[18]) = 0;
  *(unsigned *)((char *)&lv[19]) = 0;
  *(unsigned *)((char *)&lv[176]) = 0;
  func_002DFF7C((unsigned)&lv[0]);
  t3 = func_0019B04C(*(unsigned *)((char *)ro_00693168));
  *(unsigned *)((char *)&lv[0]) = t3;
  if ((int)a3 >= 0) {
    *(unsigned short *)((char *)&lv[20]) = a3;
  }
  if ((int)a3 < 0) {
    t5 = func_00581D60(*(unsigned *)((char *)data_0070C8E0));
    *(unsigned short *)((char *)&lv[20]) = t5;
  }
  *(unsigned short *)((char *)((char *)&lv[10] + 2)) = a2;
  *(unsigned short *)((char *)((char *)&lv[11] + 2)) = (-1);
  *(unsigned *)((char *)&lv[1]) = *(unsigned *)((char *)a0);
  *(unsigned *)((char *)&lv[2]) = *(unsigned *)((char *)a0 + 4);
  *(unsigned *)((char *)&lv[3]) = *(unsigned *)((char *)a0 + 8);
  *(unsigned *)((char *)&lv[8]) = *(unsigned *)((char *)a1);
  t11 = func_004C43E0(*(unsigned *)((char *)data_00706E20), (unsigned)&lv[0]);
  return t11;
}
