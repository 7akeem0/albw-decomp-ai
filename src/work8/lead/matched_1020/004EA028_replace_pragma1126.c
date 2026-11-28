typedef unsigned int u32;



extern unsigned func_0057F260(unsigned);
extern unsigned func_0056D3E4(unsigned, unsigned);
extern unsigned func_00495BD0(unsigned, unsigned, unsigned, unsigned, unsigned);
unsigned func_004EA028(unsigned a0, unsigned a1, unsigned a2, unsigned a3)
{
  unsigned lv[1];
  unsigned r0, t5, t7, t8, t10, t12;
  ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a1) + 8))(a1);
  t5 = *(unsigned *)((char *)a1 + 4);
  t7 = func_0057F260(*(unsigned *)((char *)*(unsigned *)((char *)a0 + 0x24) + 0x140));
  t8 = func_0056D3E4(t7, t5);
  r0 = t8;
  if ((t8 + 1) == 0) {
    r0 = 0;
  }
  if ((t8 + 1) != 0) {
    t10 = *(unsigned *)((char *)a0 + 0x24);
    *(unsigned *)((char *)&lv[0]) = 0;
    t12 = func_00495BD0(*(unsigned *)((char *)t10 + 0x140), t8, (-1), 0, 0);
    r0 = t12;
  }
  return r0;
}
