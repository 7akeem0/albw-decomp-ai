typedef unsigned int u32;



extern char ro_006A3390[];
extern char ro_006EB14C[];
extern char ro_006F4D7C[];
extern unsigned func_005464DC(unsigned, unsigned, unsigned, unsigned);
unsigned func_005467E4(unsigned a0)
{
  unsigned lv[5];
  unsigned t1, t2, t3, t4;
  *(unsigned *)((char *)&lv[1]) = (unsigned)ro_006F4D7C;
  t1 = *(unsigned *)((char *)ro_006A3390);
  t2 = *(unsigned *)((char *)(unsigned)ro_006A3390 + 4);
  t3 = (unsigned)&lv[0];
  *(unsigned *)((char *)&lv[2]) = t3;
  *(unsigned *)((char *)&lv[3]) = t1;
  *(unsigned *)((char *)&lv[4]) = t2;
  *(unsigned *)((char *)&lv[0]) = (unsigned)ro_006EB14C;
  t4 = func_005464DC(a0, (unsigned)&lv[1], t1, t2);
  return t4;
}
