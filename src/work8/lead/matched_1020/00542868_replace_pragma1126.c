typedef unsigned int u32;



extern char ro_006F5988[];
extern unsigned func_00564A78(unsigned, unsigned, unsigned, unsigned);
void func_00542868(unsigned a0, unsigned a1)
{
  unsigned lv[2];
  unsigned t1, t3, t4, t6, t11;
  t1 = (unsigned)"Giibo_nucleus";
  *(unsigned *)((char *)&lv[1]) = t1;
  *(unsigned *)((char *)&lv[0]) = (unsigned)ro_006F5988;
  t3 = *(unsigned *)((char *)a0 + 0x40C);
  t4 = (unsigned)&lv[0];
  t6 = func_00564A78(t3, t4, t1, (unsigned)ro_006F5988);
  t11 = *(unsigned *)((char *)*(unsigned *)((char *)*(unsigned *)((char *)(a0 + 0x400) + 0xC) + 0x24) + 0x14) + ((t6 + (t6 << 1)) << 4);
  *(unsigned *)((char *)a1) = *(unsigned *)((char *)t11 + 0xC);
  *(unsigned *)((char *)a1 + 4) = *(unsigned *)((char *)t11 + 0x1C);
  *(unsigned *)((char *)a1 + 8) = *(unsigned *)((char *)t11 + 0x2C);
  return;
}
