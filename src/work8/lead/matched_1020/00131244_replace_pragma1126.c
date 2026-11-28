typedef unsigned int u32;



extern unsigned func_00115108(unsigned, unsigned, unsigned);
extern void func_001150CC(unsigned, unsigned, unsigned);
unsigned func_00131244(unsigned a0, unsigned a1, unsigned a2, unsigned a3)
{
  unsigned k1, t4;
  k1 = 0xF02C0;
  t4 = a1 + 8;
  *(unsigned *)((char *)a1) = *(unsigned char *)((char *)(a0 + 0x2B00) + 0x62) | (-2147483647-1);
  *(unsigned *)((char *)a1 + 4) = k1;
  func_00115108(t4, a3, 0xFF02C1);
  t4 = t4 + 0x48;
  *(unsigned *)((char *)t4) = *(unsigned char *)((char *)(a0 + 0x2B00) + 0x5A) | (-2147483647-1);
  t4 = t4 + 4;
  *(unsigned *)((char *)t4) = k1;
  t4 = t4 + 4;
  func_001150CC(t4, a2, 0xBF02C1);
  return t4 + 0x38;
}
