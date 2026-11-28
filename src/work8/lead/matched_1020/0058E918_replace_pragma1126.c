typedef unsigned int u32;



extern char ro_006CE070[];
extern unsigned func_004A1520(unsigned);
unsigned func_0058E918(unsigned a0)
{
  unsigned t1, t2, t3, t5, t8;
  t1 = a0 + (-4);
  t2 = (unsigned)ro_006CE070 + 0x34;
  *(unsigned *)((char *)t1) = (unsigned)ro_006CE070;
  *(unsigned *)((char *)t1 + 4) = t2;
  t3 = *(unsigned *)((char *)a0 + 0x10);
  t5 = *(unsigned *)((char *)*(unsigned *)((char *)t3) + 0x14);
  ((unsigned (*)(unsigned))t5)(t3);
  t8 = func_004A1520(t1 + 4);
  return t8 + (-4);
}
