typedef unsigned int u32;



static inline unsigned float_bits(float x) { union { float f; unsigned u; } v; v.f = x; return v.u; }
void func_0058A6B0(unsigned a0, unsigned a1)
{
  unsigned r5, t1, t4, t7, t11;
  float x1;
  t1 = *(unsigned char *)((char *)a0 + 0x84A);
  if ((t1 != 0) && (a1 != 0)) {
    t4 = *(unsigned short *)((char *)a1 + 0x30);
    t1 = *(unsigned *)((char *)a0 + 0x420) == a1 ? 1 : 0;
    x1 = ((float (*)(unsigned, unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a0) + 0x50))(a0, t1);
    t7 = 0;
    if (x1 != 0.0f) {
      r5 = t4;
      if ((float_bits(x1)) == 1065353216u) goto L6;
      if (t4 != 0) {
        t11 = (((unsigned)(int)(((float)t4) * x1)) << 0x10) >> 0x10;
        r5 = t11;
        if (t11 == 0) {
          r5 = 1;
        }
        goto L6;
      }
    }
    r5 = t7;
    L6:;
    *(unsigned short *)((char *)a1 + 0x30) = r5;
  }
  return;
}
