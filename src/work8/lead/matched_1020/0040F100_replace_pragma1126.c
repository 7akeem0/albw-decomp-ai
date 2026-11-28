typedef unsigned int u32;



extern void func_0067F924(void);
extern char ro_006F04CC[];
extern unsigned func_0040E208(unsigned);
extern unsigned func_0041B1B8(unsigned, unsigned);
extern unsigned func_00416E34(unsigned);
extern unsigned func_00100118(unsigned, unsigned, unsigned, unsigned);
unsigned func_0040F100(unsigned a0, unsigned a1)
{
  unsigned k1, t1, t2, t5, t6, t7, t8, t11;
  t1 = func_0040E208(a0);
  *(unsigned *)((char *)t1) = (unsigned)ro_006F04CC;
  t1 = t1 + 0x114;
  t2 = func_0041B1B8(t1, (unsigned)ro_006F04CC);
  t5 = func_00416E34((t2 + 0x1C00) + 0x98);
  t6 = 0x29E4;
  t7 = t5 + (-7168);
  t8 = t7 + (-428);
  *(unsigned *)((char *)t6 + t8) = a1;
  t11 = func_00100118((t8 + 0x2800) + 0x1E8, (unsigned)func_0067F924, 0x10, 4);
  t1 = t11 + (-10240);
  t1 = t1 + (-488);
  k1 = 0x2C34;
  *(unsigned char *)((char *)t1 + 0x2C2E) = 0;
  *(unsigned *)((char *)t1 + 0x2C30) = 0;
  *(unsigned *)((char *)k1 + t1) = 0;
  return t1;
}
