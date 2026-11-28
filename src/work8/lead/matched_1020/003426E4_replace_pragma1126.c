typedef unsigned int u32;



static inline unsigned float_bits(float x) { union { float f; unsigned u; } v; v.f = x; return v.u; }
void func_003426E4(unsigned a0, float fa0)
{
  unsigned t1, t2, t4, t5, t6;
  float s0, x1, x3;
  t1 = *(unsigned *)((char *)a0 + 0x4C);
  t2 = *(unsigned *)((char *)a0 + 0x44);
  t1 = *(unsigned *)((char *)t1 + 4);
  if (t1 != 1065353216u) {
    x1 = 0.0f;
    *(float *)((char *)t2 + 4) = x1;
  }
  if (t1 == 1065353216u) {
    t4 = *(unsigned char *)((char *)a0 + 0x324);
    if ((t4 & 1) != 0) {
      if ((t4 & 2) != 0) {
        if ((t4 & 4) == 0) goto L5;
      }
      s0 = 1.0f;
      goto L6;
    }
    L5:;
    s0 = *(float *)((char *)a0 + 0x15C);
    L6:;
    x3 = 0.02500000037252903f;
    s0 = s0 * x3;
    x3 = *(float *)((char *)t2 + 4);
    s0 = x3 - s0;
    *(float *)((char *)t2 + 4) = s0;
    t5 = float_bits(s0);
    t6 = *(unsigned *)((char *)a0 + 0x44);
    if (t5 >= 3204448256u) {
      s0 = (-0.5f);
    }
    *(float *)((char *)t6 + 4) = s0;
  }
  return;
}
