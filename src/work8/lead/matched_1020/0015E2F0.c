static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }
typedef unsigned int u32;

extern unsigned func_0058A8F0(unsigned);
extern unsigned func_0065836C(unsigned, unsigned);
extern unsigned func_00161178(unsigned);
extern float func_0058A404(unsigned);
void func_0015E2F0(unsigned a0)
{
  unsigned t1, t3, t6;
  float x1;
  t1 = func_0058A8F0(a0);
  if (t1 == 0) {
    return;
  }
  t3 = (a0 + 0x800) + 0xBC;
  if ((int)*(short *)((char *)a0 + 0x508) <= 0) {
    func_0065836C(t3, 0x14);
    return;
  }
  if (*(unsigned char *)((char *)a0 + 0xE2C) == 0) {
    t6 = func_00161178(a0);
    if (t6 != 0) {
      x1 = func_0058A404(t6);
      if ((int)(l2c_fbits(x1)) > 0x3F19999A) goto L8;
    }
    func_0065836C(t3, 0x19);
    return;
  }
  L8:;
  func_0065836C(t3, 4);
  return;
}
