typedef unsigned int u32;



extern char ro_0069391C[];
extern char data_00706E20[];
extern char data_0070C8E0[];
extern void func_002DFF7C(unsigned);
extern unsigned func_0019B04C(unsigned);
extern unsigned func_00581D60(unsigned);
extern void func_004C43E0(unsigned, unsigned);
void func_0035E958(unsigned a0, unsigned a1, unsigned a2, unsigned a3)
{
  unsigned lv[177];
  unsigned k1, t3, t5, t8;
  k1 = 0;
  *(unsigned *)((char *)&lv[8]) = k1;
  *(unsigned *)((char *)&lv[9]) = k1;
  *(unsigned *)((char *)&lv[7]) = k1;
  *(unsigned *)((char *)&lv[18]) = k1;
  *(unsigned *)((char *)&lv[19]) = k1;
  *(unsigned *)((char *)&lv[176]) = k1;
  func_002DFF7C((unsigned)&lv[0]);
  t3 = func_0019B04C(*(unsigned *)((char *)ro_0069391C));
  *(unsigned *)((char *)&lv[0]) = t3;
  t5 = func_00581D60(*(unsigned *)((char *)data_0070C8E0));
  *(unsigned short *)((char *)&lv[20]) = t5;
  *(unsigned *)((char *)&lv[1]) = *(unsigned *)((char *)a0);
  *(unsigned *)((char *)&lv[2]) = *(unsigned *)((char *)a0 + 4);
  t8 = *(unsigned *)((char *)a0 + 8);
  *(unsigned short *)((char *)&lv[10]) = a2;
  *(unsigned short *)((char *)((char *)&lv[10] + 2)) = a3;
  *(unsigned *)((char *)&lv[3]) = t8;
  *(unsigned *)((char *)&lv[8]) = k1;
  *(unsigned *)((char *)&lv[19]) = *(unsigned *)((char *)a1);
  func_004C43E0(*(unsigned *)((char *)data_00706E20), (unsigned)&lv[0]);
  return;
}
