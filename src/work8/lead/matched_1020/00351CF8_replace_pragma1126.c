typedef unsigned int u32;



extern void func_00394FA0(void);
extern char ro_006E3498[];
extern unsigned func_0010DA7C(unsigned, unsigned, unsigned);
extern unsigned func_00100118(unsigned, unsigned, unsigned, unsigned);
unsigned func_00351CF8(unsigned a0)
{
  unsigned t1, t2, t4;
  t1 = func_0010DA7C(a0, 0, 3);
  t2 = (unsigned)ro_006E3498;
  *(unsigned *)((char *)t1) = t2;
  *(unsigned char *)((char *)t1 + 0x10) = 0;
  t1 = t1 + 0x14;
  t4 = func_00100118(t1, (unsigned)func_00394FA0, 0x18, 2);
  return t4 + (-20);
}
