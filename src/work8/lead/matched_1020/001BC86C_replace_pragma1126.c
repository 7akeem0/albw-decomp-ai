typedef unsigned int u32;



extern char ro_0069E794[];
extern char ro_006F7CF8[];
extern unsigned func_004EDC9C(unsigned);
extern unsigned func_004EE484(unsigned);
void func_001BC86C(unsigned a0)
{
  unsigned k1, t5, t6, t8;
  k1 = 0;
  *(unsigned char *)((char *)a0) = k1;
  *(unsigned *)((char *)a0 + 4) = k1;
  *(unsigned *)((char *)a0 + 8) = k1;
  a0 = a0 + 0xC;
  *(unsigned *)((char *)a0) = k1;
  t5 = (func_004EDC9C((func_004EE484(a0 + 4)) + 0x64)) + (-116);
  t6 = t5 + 0xBC;
  *(unsigned *)((char *)t5 + 0xC0) = k1;
  t8 = *(unsigned *)((char *)(unsigned)ro_0069E794 + 0x14);
  *(unsigned *)((char *)t6 + 8) = *(unsigned *)((char *)(unsigned)ro_0069E794 + 0x10);
  *(unsigned *)((char *)t6 + 0xC) = t8;
  *(unsigned *)((char *)t6) = (unsigned)ro_006F7CF8;
  *(unsigned *)((char *)t5 + 0xCC) = k1;
  *(unsigned char *)((char *)t5 + 0xD4) = k1;
  return;
}
