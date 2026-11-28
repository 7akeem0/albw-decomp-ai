typedef unsigned int u32;



extern unsigned func_002B193C(unsigned, unsigned, float);
extern unsigned func_002AED24(unsigned);
extern unsigned func_002B0D7C(unsigned, unsigned, float, unsigned, unsigned);
unsigned func_002AE214(unsigned a0)
{
  unsigned k1;
  k1 = 0xF;
  if ((int)*(short *)((char *)(*(unsigned *)((char *)a0 + 0x34) + 0x500) + 8) <= 0) {
    return func_002B193C(a0, k1, 0.6499999761581421f);
  }
  func_002AED24(a0);
  return func_002B0D7C(a0, k1, 0.25f, 8, *(signed char *)((char *)a0 + 0xA4));
}
