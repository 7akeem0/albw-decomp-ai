typedef unsigned int u32;



extern char data_00706E20[];
extern char data_0070C8E0[];
extern char bss_0078583C[];
extern void func_002DFF7C(unsigned);
extern unsigned func_0019B04C(unsigned);
extern unsigned func_00581D60(unsigned);
extern void func_004C43E0(unsigned, unsigned);
struct stack_args { unsigned word[1]; };
void func_003167D4(unsigned a0, unsigned a1, unsigned a2, unsigned a3, struct stack_args incoming)
{
  unsigned lv[177];
  unsigned t1, t4, t6, t10;
  float x1;
  x1 = *(float *)((char *)&incoming.word[0]);
  *(unsigned *)((char *)&lv[8]) = 0;
  *(unsigned *)((char *)&lv[9]) = 0;
  *(unsigned *)((char *)&lv[7]) = 0;
  *(unsigned *)((char *)&lv[18]) = 0;
  *(unsigned *)((char *)&lv[19]) = 0;
  *(unsigned *)((char *)&lv[176]) = 0;
  t1 = a1;
  func_002DFF7C((unsigned)&lv[0]);
  t4 = func_0019B04C(*(unsigned *)((char *)(unsigned)bss_0078583C + (a3 << 2)));
  *(unsigned *)((char *)&lv[0]) = t4;
  t6 = func_00581D60(*(unsigned *)((char *)data_0070C8E0));
  *(unsigned short *)((char *)&lv[20]) = t6;
  *(unsigned *)((char *)&lv[1]) = *(unsigned *)((char *)a0);
  *(unsigned *)((char *)&lv[2]) = *(unsigned *)((char *)a0 + 4);
  *(unsigned *)((char *)&lv[3]) = *(unsigned *)((char *)a0 + 8);
  *(unsigned *)((char *)&lv[8]) = t1;
  *(float *)((char *)&lv[7]) = x1;
  t10 = *(unsigned *)((char *)a2);
  *(unsigned short *)((char *)&lv[10]) = a3;
  *(unsigned *)((char *)&lv[19]) = t10;
  func_004C43E0(*(unsigned *)((char *)data_00706E20), (unsigned)&lv[0]);
  return;
}
