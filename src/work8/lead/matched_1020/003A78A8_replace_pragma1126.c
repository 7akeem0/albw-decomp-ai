typedef unsigned int u32;



static inline unsigned float_bits(float x) { union { float f; unsigned u; } v; v.f = x; return v.u; }
extern char data_0070B728[];
extern unsigned func_002FD11C(unsigned, unsigned);
unsigned func_003A78A8(unsigned a0)
{
  unsigned t2, t3, t6, t8;
  float x1, x2;
  t2 = *(unsigned *)((char *)*(unsigned *)((char *)a0 + 0x2C) + 0x70);
  if (t2 != 0) {
    t3 = func_002FD11C(t2, 0);
    if (t3 != 0) {
      t6 = *(unsigned *)((char *)*(unsigned *)((char *)data_0070B728) + 0xC8) + 0x118;
      x1 = *(float *)((char *)t6);
      x2 = *(float *)((char *)t6 + 4);
      if ((int)(float_bits((x1 * x1) + (x2 * x2))) <= 0x3C23D70A) {
        t8 = *(unsigned *)((char *)a0 + 0x34);
        *(float *)((char *)t8) = 0.0f;
        *(float *)((char *)t8 + 8) = 0.0f;
      }
      return 1;
    }
  }
  return 0;
}
