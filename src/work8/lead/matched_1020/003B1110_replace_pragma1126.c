typedef unsigned int u32;



static inline unsigned float_bits(float x) { union { float f; unsigned u; } v; v.f = x; return v.u; }
static inline float bits_float(unsigned x) { union { float f; unsigned u; } v; v.u = x; return v.f; }
extern unsigned func_0058A7D4(unsigned);
extern unsigned func_00111A64(unsigned);
extern unsigned func_002B7CAC(unsigned, unsigned, unsigned);
unsigned func_003B1110(unsigned a0)
{
  unsigned t1, t3, t4, t5, t7, t9;
  float x1, x2, x3, x4, x5, x6;
  t1 = *(unsigned *)((char *)a0 + 0x48);
  t1 = func_0058A7D4(t1);
  t3 = *(unsigned *)((char *)a0 + 0x48);
  t4 = t3 + 0x800;
  t5 = t4 + 0x348;
  t1 = func_00111A64(t1);
  x1 = bits_float(t1);
  x2 = 2.3283064365386963e-10f;
  x3 = *(float *)((char *)t5 + 4);
  t7 = 0x3DCCCCCD;
  x4 = (float)(float_bits(x1));
  x5 = x4 * x2;
  x6 = x5 * x3;
  t1 = float_bits(x6);
  t9 = t1;
  if ((int)t1 <= (int)t7) {
    t9 = 0;
  }
  if ((int)t1 > (int)t7) {
    t1 = *(unsigned *)((char *)a0 + 0x48);
    return func_002B7CAC(t1, *(unsigned char *)((char *)t1 + 0xB5B), 0);
  }
  return t9;
}
