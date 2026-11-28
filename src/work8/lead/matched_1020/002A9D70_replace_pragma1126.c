typedef unsigned int u32;



extern unsigned func_0058A1F4(unsigned);
extern unsigned func_005427C4(unsigned, unsigned);
float func_002A9D70(unsigned a0, unsigned a1)
{
  unsigned t1, t2, t3;
  float s0;
  t1 = *(signed char *)((char *)a1 + 0x21);
  t2 = func_0058A1F4(a0);
  if (t2 != 0) {
    if (t1 == 8) {
      s0 = 100.0f;
    }
    if (t1 == 8) {
      return s0;
    }
  } else {
    if (t1 != 2) {
      if ((t1 == 0) || (t1 == 5)) {
        return 0.0f;
      }
      if ((t1 == 6) || (t1 == 7)) {
        return 0.0f;
      }
      if ((t1 == 8) || (t1 == 9)) {
        return 0.0f;
      }
      if ((t1 == 10u) || (t1 == 13u)) {
        return 0.0f;
      }
      if ((t1 == 14u) || (t1 == 15u)) {
        return 0.0f;
      }
    } else {
      t3 = func_005427C4(a0, 0);
      if (t3 == 0) {
        return 0.0f;
      }
    }
  }
  s0 = 1.0f;
  return s0;
}
