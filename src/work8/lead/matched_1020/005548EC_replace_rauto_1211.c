static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }

extern char data_00708998[];
float func_005548EC(unsigned a0, unsigned a1)
{
  unsigned h901, t1, t4;
  float s0, s1, x6, x7;
  h901 = a0 + 0x29E;
  t1 = *(short *)((char *)h901);
  s0 = 0.0f;
  if ((int)t1 >= 0) {
    s0 = 0.0f;
    if ((int)t1 < 1) {
      s0 = *(float *)((char *)a0 + 0x2C8);
    }
  }
  s1 = 0.0f;
  if (*(unsigned char *)((char *)a0 + 0x133) != 0) {
    s1 = *(float *)((char *)*(unsigned *)((char *)data_00708998) + 0x80);
  }
  if (a1 == 0) {
    return s1 + s0;
  }
  t4 = *(unsigned *)((char *)a0 + 0x110);
  if ((int)t4 < 0) {
    return s1 + s0;
  }
  x6 = ((float)(int)t4) / (*(float *)((char *)a0 + 0x120));
  if ((int)(l2c_fbits(x6)) > 0x3F800000) {
    return s1 + s0;
  }
  x7 = *(float *)((char *)a0 + 0x114);
  float t5 = s0 + ((s1 - x7) * x6);
  return x7 + t5;
}
