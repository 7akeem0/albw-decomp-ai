static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }
typedef unsigned int u32;

extern char data_00708998[];
unsigned func_00553E4C(unsigned a0, unsigned a1)
{
  unsigned r0, t4, t5;
  float x4;
  r0 = *(unsigned char *)((char *)a0 + 0x133);
  if (r0 != 0) {
    r0 = *(unsigned *)((char *)*(unsigned *)((char *)data_00708998) + 0x8C);
  }
  t4 = a1;
  if (a1 != 0) {
    t4 = *(unsigned *)((char *)a0 + 0x124);
  }
  if ((a1 != 0) && (r0 != t4)) {
    t5 = *(unsigned *)((char *)a0 + 0x110);
    if ((int)t5 < 0) {
      return r0;
    }
    x4 = ((float)(int)t5) / (*(float *)((char *)a0 + 0x120));
    if ((int)(l2c_fbits(x4)) >= 0x3F800000) {
      return r0;
    }
    r0 = (unsigned)(int)(((float)(int)(r0 - t4)) * x4) + t4;
  }
  return r0;
}
