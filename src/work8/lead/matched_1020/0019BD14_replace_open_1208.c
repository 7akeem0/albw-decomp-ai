static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }
typedef unsigned int u32;

extern float func_00521298(unsigned);
extern unsigned func_00659F64(unsigned, unsigned);
extern unsigned func_00165E28(unsigned, unsigned);
void func_0019BD14(unsigned a0)
{
  unsigned t2, t3, t4, t9;
  float x1;
  t2 = *(unsigned *)((char *)(a0 + 0x440));
  t3 = *(unsigned *)((char *)(a0 + 0x440) + 4);
  if (t2 < t3) {
    t4 = t2 + 1;
    *(unsigned *)((char *)a0 + 0x440) = t4;
  }
  if (t2 >= t3) {
    x1 = func_00521298(a0);
    if ((int)(l2c_fbits(x1)) > 0x3F800000) {
      func_00659F64((a0 + 0x400) + 0x1C, 4);
    }
    t9 = a0 + 0x400;
    if (*(unsigned char *)((char *)a0 + 0x44F) != 0) {
      return;
    }
    func_00165E28(*(unsigned *)((char *)a0 + 0x418), *(unsigned short *)((char *)t9 + 0x80));
    *(unsigned char *)((char *)a0 + 0x44F) = 1;
  }
  return;
}
