typedef unsigned int u32;



extern unsigned func_002B0D7C(unsigned, unsigned, float, unsigned, unsigned);
unsigned func_002AE1BC(unsigned a0)
{
  unsigned r0, t3, t4;
  if (*(unsigned char *)((char *)*(unsigned *)((char *)a0 + 0x34) + 0x7FC) != 2) {
    t4 = func_002B0D7C(a0, 0xA, 0.2199999988079071f, 1, 0);
    r0 = t4;
  } else {
    t3 = func_002B0D7C(a0, 0xA, 0.2199999988079071f, 7, 0);
    r0 = t3;
  }
  *(unsigned short *)((char *)a0 + 0x38) = *(unsigned short *)((char *)a0 + 0x38) | 8;
  return r0;
}
