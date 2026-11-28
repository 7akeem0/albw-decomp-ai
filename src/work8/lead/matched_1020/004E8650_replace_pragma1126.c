typedef unsigned int u32;



extern unsigned func_004CF478(unsigned, unsigned, unsigned);
extern unsigned func_00151148(unsigned, unsigned);
static inline void applyFields_func_004E8650(unsigned a0, unsigned fieldValue)
{
  unsigned k1, k2, t1, t2;
  k1 = 0;
  k2 = fieldValue;
  *(unsigned char *)((char *)a0 + 0x427) = k1;
  t1 = *(unsigned *)((char *)a0 + 0x4D4);
  func_004CF478(t1, k2, k1);
  t2 = *(unsigned *)((char *)a0 + 0x4D8);
  func_00151148(t2, k2);
  *(unsigned short *)((char *)a0 + 0x42C) = k1;
  return;
}
void func_004E8650(unsigned a0)
{
    applyFields_func_004E8650(a0, 1);
}
