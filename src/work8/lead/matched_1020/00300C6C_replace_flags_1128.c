typedef unsigned int u32;

extern void func_0049125C(void);
extern char ro_006CEF1C[];
extern void func_00100950(unsigned, unsigned, unsigned, unsigned);
unsigned func_00300C6C(unsigned a0)
{
  unsigned t1, t2, t3;
  *(unsigned *)((char *)a0) = (unsigned)ro_006CEF1C;
  t1 = a0 + 0x218;
  func_00100950(t1, (unsigned)func_0049125C, 0x4C, 2);
  t2 = a0 + 0x134;
  func_00100950(t2, (unsigned)func_0049125C, 0x4C, 3);
  t3 = a0 + 0x50;
  func_00100950(t3, (unsigned)func_0049125C, 0x4C, 3);
  return a0;
}
