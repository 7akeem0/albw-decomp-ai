static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }
typedef unsigned int u32;

extern unsigned func_0065B29C(unsigned, unsigned);
extern unsigned func_00520FC0(unsigned);
void func_001B4E2C(unsigned a0)
{
  unsigned t4, t6, t8;
  float x5, x6;
  if (*(unsigned char *)((char *)*(unsigned *)((char *)a0 + 0x510) + 4) != 0) {
    return;
  }
  t4 = (a0 + 0x800) + 0xBC;
  if ((int)*(short *)((char *)a0 + 0x508) <= 0) {
    func_0065B29C(t4, 8);
    return;
  }
  t6 = func_00520FC0(a0);
  x5 = (*(float *)((char *)a0 + 0x3D0)) - (*(float *)((char *)t6));
  x6 = (*(float *)((char *)a0 + 0x3D8)) - (*(float *)((char *)t6 + 8));
  if ((int)(l2c_fbits((x5 * x5) + (x6 * x6))) > 0x431C4000) {
    func_0065B29C(t4, 0);
    return;
  }
  t8 = *(signed char *)((char *)a0 + 0x8C1);
  if ((t8 != 3) && (t8 != 2)) {
    func_0065B29C(t4, 2);
    return;
  }
  func_0065B29C(t4, 3);
  return;
}
