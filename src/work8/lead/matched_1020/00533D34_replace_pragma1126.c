typedef unsigned int u32;



extern char data_0070BB18[];
extern void func_00522D28(unsigned, unsigned);
extern void func_00522C70(unsigned, unsigned, unsigned, unsigned);
void func_00533D34(unsigned a0, unsigned a1)
{
  unsigned t1, t2, t3, t4, t5, t6, t8;
  t1 = (unsigned)*(short *)((char *)a0 + 0x56);
  t3 = (unsigned)data_0070BB18;
  t4 = t1;
  if ((int)t1 < 0) {
    t4 = (unsigned)*(short *)((char *)a0 + 0x54);
  }
  t5 = *(unsigned *)((char *)a0 + 0x634);
  t2 = *(unsigned *)((char *)a1 + 0x50);
  t6 = *(unsigned *)((char *)t5 + 8);
  t5 = *(unsigned *)((char *)t3);
  t8 = *(unsigned *)((char *)t6 + 0x50);
  if (t2 == t8) {
    func_00522D28(t5, t4);
    return;
  }
  func_00522C70(t5, t4, t8, t3);
  return;
}
