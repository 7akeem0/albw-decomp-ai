typedef unsigned int u32;



void func_004C0350(unsigned a0, float fa0)
{
  unsigned t1, t4, t5;
  float s0, x1, x2, x3, x4, x5, x6, x7;
  float x8;
  t1 = a0 + 0x800;
  x1 = 0.004999999888241291f;
  x2 = 0.05000000074505806f;
  x3 = *(unsigned char *)((char *)a0 + 0x852) == (unsigned)*(signed char *)((char *)t1 + 0x5C) ? (*(float *)((char *)t1 + 0xB8)) : (*(float *)((char *)t1 + 0xB4));
  t4 = a0 + 0x800;
  t5 = t4 + 0x34;
  x4 = x3 - x1;
  x5 = x4 * x2;
  x6 = *(float *)((char *)t5);
  x7 = x3 - x6;
  x8 = x3;
  if (x7 > x5) {
    x8 = x6 + x5;
  }
  s0 = x8;
  if (x7 > x5) goto L2;
  s0 = x8;
  if (x7 < -x5) {
    s0 = x6 - x5;
  }
  L2:;
  *(float *)((char *)t5) = s0;
  return;
}
