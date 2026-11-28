typedef unsigned int u32;

extern char data_00706E20[];
extern unsigned func_004F7E8C(unsigned, unsigned);
extern unsigned func_0052FBA0(unsigned, unsigned);
extern unsigned func_00588BE4(unsigned);
unsigned func_002E7398(unsigned a0, unsigned a1)
{
  unsigned h901, t1, t2, t3, t4, t5, t6, t7;
  t1 = func_004F7E8C(a0, a1);
  t2 = *(unsigned *)((char *)a1 + 0x28);
  t3 = *(unsigned *)((char *)a1 + 0x2C);
  t4 = *(unsigned *)((char *)data_00706E20);
  t5 = t4 + 0x3D800;
  h901 = t5;
  t6 = h901 + 0x3BC;
  t7 = func_0052FBA0(t6, t2);
  if ((t3 != 0) && (t7 != 0)) {
    func_00588BE4(t7);
  }
  return t1;
}
