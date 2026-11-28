static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }
typedef unsigned int u32;

extern unsigned func_0058A8F0(unsigned);
extern unsigned func_00665670(unsigned, unsigned);
extern void func_004FCD5C(unsigned, unsigned);
extern unsigned func_004FC07C(unsigned, unsigned, unsigned, unsigned);
extern void func_0036BE48(unsigned);
void func_00328A88(unsigned a0)
{
  unsigned h901, t3, t10;
  float x2;
  x2 = (float)(int)*(unsigned *)((char *)a0 + 0xBA8);
  t3 = (a0 + 0x800) + 0x3A8;
  if ((int)(l2c_fbits(x2)) > 0x42F00000) {
    t10 = func_0058A8F0(a0);
    if (t10 == 0) goto L5;
    func_00665670(t3, 2);
  } else {
    if ((l2c_fbits(x2)) == 1123024896u) {
      h901 = a0;
      *(unsigned *)((char *)h901 + 0x59C) = *(unsigned *)((char *)a0 + 0x59C) | 1;
      func_004FCD5C((a0 + 0x400) + 0x1A8, 1);
      func_004FC07C(a0, 0x10, 0, 0);
    }
  }
  L5:;
  func_0036BE48(a0 + 0xAA0);
  return;
}
