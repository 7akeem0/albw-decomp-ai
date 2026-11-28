typedef unsigned int u32;

extern char ro_006F52FC[];
extern char ro_006F5930[];
extern unsigned func_00490C38(unsigned, unsigned);
extern unsigned func_004A1520(unsigned);
extern void func_0049FAD8(unsigned);
void func_0048D1B0(unsigned a0)
{
  unsigned t1, t2;
  t1 = a0 + 0x6C;
  *(unsigned *)((char *)a0) = (unsigned)ro_006F52FC;
  *(unsigned *)((char *)a0 + 0x6C) = (unsigned)ro_006F5930;
  func_00490C38(t1, (unsigned)ro_006F5930);
  t2 = func_004A1520(t1);
  func_0049FAD8(t2 + (-108));
  return;
}
