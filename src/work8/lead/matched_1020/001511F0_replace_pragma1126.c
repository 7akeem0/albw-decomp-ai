typedef unsigned int u32;



extern unsigned func_00115C8C(unsigned, unsigned, unsigned, unsigned);
unsigned func_001511F0(unsigned a0)
{
  unsigned t1, t2, t3, t4;
  t1 = a0;
  t2 = *(unsigned *)((char *)a0);
  t3 = 1;
  t4 = t2 + 0x14;
  t2 = *(unsigned *)((char *)t1 + 0x1C);
  *(unsigned char *)((char *)t2 + 0xA0) = t3;
  t2 = t2 + 0x94;
  return func_00115C8C(t2, t4, t1 + 0x10, t3);
}
