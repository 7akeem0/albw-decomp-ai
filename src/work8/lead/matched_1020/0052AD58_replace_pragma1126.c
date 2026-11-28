typedef unsigned int u32;



static inline unsigned float_bits(float x) { union { float f; unsigned u; } v; v.f = x; return v.u; }
extern unsigned func_00520FC0(unsigned);
unsigned func_0052AD58(unsigned a0)
{
  unsigned r0, t2, t3, t4, t5;
  float x4, x5, x6, x7, x8, x9, x10, x11;
  float x12;
  if (*(unsigned char *)((char *)a0 + 0x494) == 0) {
    t2 = a0 + 0x3D0;
    t3 = func_00520FC0(a0);
    x4 = *(float *)((char *)t2);
    x5 = *(float *)((char *)t2 + 4);
    x6 = *(float *)((char *)t2 + 8);
    x7 = x4 - (*(float *)((char *)t3));
    x8 = x5 - (*(float *)((char *)t3 + 4));
    x9 = x6 - (*(float *)((char *)t3 + 8));
    t4 = 0x3F4CCCCD;
    x10 = x7 * x7;
    x11 = x10 + (x8 * x8);
    x12 = x11 + (x9 * x9);
    t5 = float_bits(x12);
    r0 = t5;
    if ((int)t5 < (int)t4) {
      r0 = 2;
    }
    if ((int)t5 < (int)t4) {
      return r0;
    }
  }
  r0 = 0;
  return r0;
}
