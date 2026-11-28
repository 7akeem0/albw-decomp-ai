typedef unsigned int u32;



float func_00530CC8(unsigned a0, unsigned a1)
{
  unsigned t1;
  float s0;
  t1 = *(signed char *)((char *)a0 + 0x8C0);
  if (a1 != 0) {
    s0 = 1.0f;
    if (t1 != 22u) {
      L2:;
      s0 = 0.0f;
    }
    return s0;
  }
  if ((t1 != 25u) || (*(unsigned char *)((char *)a0 + 0xA6C) != 0)) goto L2;
  return 1.0f;
}
