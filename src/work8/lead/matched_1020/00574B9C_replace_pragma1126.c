typedef unsigned int u32;



static inline unsigned float_bits(float x) { union { float f; unsigned u; } v; v.f = x; return v.u; }
extern unsigned func_004077E4(unsigned, unsigned, float, float);
unsigned func_00574B9C(unsigned a0, float fa0, float fa1)
{
  unsigned lv[2];
  unsigned r0, t3, t14;
  float x1, x2, x3, x4;
  r0 = *(unsigned char *)((char *)a0 + 0xB4);
  if (r0 == 1) {
    r0 = *(unsigned *)((char *)a0 + 0x11C);
    t3 = (-1027473408);
    r0 = r0 + 0x1C;
    x1 = *(float *)((char *)r0);
    x2 = *(float *)((char *)r0 + 4);
    r0 = *(unsigned *)((char *)a0 + 0x118);
    x3 = *(float *)((char *)r0 + 0x20);
    r0 = float_bits(x1);
    x4 = x2 + x3;
    if (r0 <= t3) {
      r0 = float_bits(x1);
      if ((int)r0 <= 0x42860000) {
        r0 = float_bits(x4);
        if ((int)r0 <= 0x42C40000) {
          r0 = float_bits(x2);
          if (r0 <= 3264086016u) {
            r0 = 0;
            return r0;
          }
        }
      }
    }
    *(float *)((char *)&lv[0]) = x1;
    *(float *)((char *)&lv[1]) = x2;
    r0 = *(unsigned *)((char *)a0 + 0x128);
    r0 = func_004077E4(r0, (unsigned)&lv[0], x1, x2);
    if (r0 != 0) {
      r0 = 0;
      return r0;
    }
    r0 = *(unsigned *)((char *)a0 + 0x12C);
    r0 = *(unsigned char *)((char *)r0 + 0x15C);
    if (r0 != 2) {
      r0 = 0;
      return r0;
    }
    t14 = *(unsigned char *)((char *)a0 + 0xD5);
    r0 = t14;
    if (t14 != 0) {
      r0 = 1;
    }
    if (t14 != 0) {
      return r0;
    }
  }
  r0 = 0;
  return r0;
}
