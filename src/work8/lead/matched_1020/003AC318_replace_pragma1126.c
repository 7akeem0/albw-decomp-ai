typedef unsigned int u32;



extern unsigned func_003B2718(unsigned, unsigned, unsigned);
unsigned func_003AC318(unsigned a0)
{
  unsigned r0, t1, t2, t4, t5, t7;
  t1 = a0 + 4;
  t2 = *(unsigned *)((char *)t1);
  t4 = (t1 + 0x400) + 0x138;
  t5 = t4;
  if (t2 == t4) {
    t5 = 0;
  }
  r0 = t5;
  if (t2 != t4) {
    t7 = *(unsigned *)((char *)*(unsigned *)((char *)a0) + 0xB10);
    *(unsigned *)((char *)t5 + 0x90) = t7;
    *(unsigned *)((char *)a0 + 4) = t5;
    func_003B2718(t5, a0, t7);
    r0 = 1;
  }
  return r0;
}
