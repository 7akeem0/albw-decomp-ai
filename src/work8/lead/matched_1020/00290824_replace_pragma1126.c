typedef unsigned int u32;



extern char data_00709DF8[];
extern unsigned func_001DE378(unsigned, unsigned, unsigned, float);
extern unsigned func_002D55D0(unsigned, unsigned);
unsigned func_00290824(unsigned a0, float fa0)
{
  unsigned lv[3];
  unsigned t1, t2, t3, t7, t9, t10;
  t1 = *(unsigned *)((char *)data_00709DF8);
  t1 = t1 + 0x18;
  t2 = *(unsigned char *)((char *)t1);
  if (t2 == 22u) {
    t3 = *(unsigned *)((char *)t1 + 4);
  }
  if ((t2 == 22u) && (t3 == 1)) {
    t1 = *(unsigned *)((char *)a0 + 0x10);
    if (*(unsigned *)((char *)t1 + 0x5B0) != 1065353216u) {
      return 0;
    }
    if (*(unsigned short *)((char *)a0 + 0x42) == 63u) {
      return 0;
    }
    t7 = t1 + 0x3D0;
    t1 = *(unsigned *)((char *)t1 + 0x3D8);
    t10 = *(unsigned *)((char *)t7 + 4);
    t9 = *(unsigned *)((char *)t7);
    *(unsigned *)((char *)&lv[2]) = t1;
    *(unsigned *)((char *)&lv[0]) = t9;
    *(unsigned *)((char *)&lv[1]) = t10;
    *(float *)((char *)&lv[1]) = fa0;
    t1 = *(unsigned *)((char *)a0 + 0x10);
    t10 = *(unsigned *)((char *)t1 + 0x3E8);
    func_001DE378(t1, (unsigned)&lv[0], t10, fa0);
    t1 = *(unsigned *)((char *)a0 + 0x48);
    func_002D55D0(t1, 0x3F);
    return 0;
  }
  return 0;
}
