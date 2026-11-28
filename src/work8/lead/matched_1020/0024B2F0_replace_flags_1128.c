static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }
typedef unsigned int u32;

extern unsigned func_00588BF0(unsigned, unsigned);
extern float func_00521298(unsigned);
extern unsigned func_0065F7E8(unsigned, unsigned);
void func_0024B2F0(unsigned a0)
{
  unsigned t3, t5;
  float x1;
  t3 = (a0 + 0x400) + 0x1C;
  if (*(unsigned short *)((char *)a0 + 0x36) != 0) {
    t5 = func_00588BF0(a0, 0);
    if (t5 == 0) {
      return;
    }
    *(float *)((char *)*(unsigned *)((char *)a0 + 0x40C) + 0x134) = 0.5f;
  } else {
    x1 = func_00521298(a0);
    if ((int)(l2c_fbits(x1)) >= 0x41100000) {
      return;
    }
  }
  func_0065F7E8(t3, 2);
  return;
}
