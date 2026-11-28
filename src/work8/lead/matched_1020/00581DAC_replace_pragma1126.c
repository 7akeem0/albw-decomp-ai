typedef unsigned int u32;



unsigned func_00581DAC(unsigned a0)
{
  unsigned r0, t1, t2, t6, t7;
  t1 = *(unsigned *)((char *)a0 + 0x38);
  if (t1 != 0) {
    t2 = *(short *)((char *)t1 + 0x15B40);
    if ((int)t2 < 0) {
      r0 = 0;
      return r0;
    }
    t6 = ((t1 + ((t2 * 0x143) << 2)) + 0x1800) + 0x3C;
    if (t6 != 0) {
      t7 = t6 + 0x300;
    }
    r0 = t7;
    if (t6 != 0) {
      r0 = *(signed char *)((char *)t7 + 0xFF);
    }
    if (t6 != 0) {
      return r0;
    }
  }
  r0 = 0;
  return r0;
}
