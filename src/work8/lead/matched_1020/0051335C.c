static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }
typedef unsigned int u32;

extern void func_00115C54(unsigned, unsigned, unsigned);
extern unsigned func_00512E74(unsigned);
extern unsigned func_0066B94C(unsigned, unsigned);
void func_0051335C(unsigned a0)
{
  unsigned t1, t3, t5, t6, t7;
  float x3, x6, x7;
  t1 = a0 + 0x3D0;
  func_00115C54(t1, t1, a0 + 0x3DC);
  t3 = *(unsigned *)((char *)a0 + 0x48C);
  *(float *)((char *)a0 + 0x3E0) = (*(float *)((char *)a0 + 0x3E0)) - 0.019999999552965164f;
  t5 = (a0 + 0x400) + 0x8C;
  if ((int)t3 > 0x1E) {
    t6 = func_00512E74(a0);
    if (t6 != 0) {
      x3 = (-0.019999999552965164f);
      *(float *)((char *)a0 + 0x3E0) = x3;
    }
  }
  x6 = (*(float *)((char *)a0 + 0xC)) - (*(float *)((char *)a0 + 0x3D4));
  x7 = x6 > 0.0f ? x6 : -x6;
  t7 = l2c_fbits(x7);
  if ((*(float *)((char *)a0 + 0x3E0)) < 0.0f) {
    if ((int)t7 >= 0x3F800000) {
      return;
    }
    func_0066B94C(t5, 0xD);
  }
  return;
}
