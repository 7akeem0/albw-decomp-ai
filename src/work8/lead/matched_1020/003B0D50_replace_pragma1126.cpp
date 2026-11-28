/* L2C-CPP */
typedef unsigned int u32;



extern unsigned func_00111A64(unsigned);
static inline unsigned bind_003B0D50_0_2(unsigned p0, unsigned limit) { return (unsigned)(((unsigned long long)func_00111A64(p0) * limit) >> 32); }

extern unsigned func_0058A7D4(unsigned);
unsigned func_003B0D50(unsigned a0, unsigned a1)
{
  unsigned t2, t3;
  t2 = func_0058A7D4(*(unsigned *)((char *)a0 + 0x48));
  t3 = (unsigned)bind_003B0D50_0_2(t2, 101U);
  if ((int)t3 <= 0x50) {
    return 0;
  }
  if (*(unsigned short *)((char *)a1) != 2) {
    return 0;
  }
  *(unsigned short *)((char *)a1) = 1;
  return 1;
}
