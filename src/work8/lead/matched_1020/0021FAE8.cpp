static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }
typedef unsigned int u32;

extern void func_0065E398(unsigned, signed char);  
void func_0021FAE8(unsigned a0)
{
  unsigned t2;
  float x5, x6;
  t2 = (a0 + 0x800) + 0x214;
  x5 = (*(float *)((char *)t2)) - (*(float *)((char *)a0 + 0x3D0));
  x6 = (*(float *)((char *)t2 + 8)) - (*(float *)((char *)a0 + 0x3D8));
  if ((int)(l2c_fbits((x5 * x5) + (x6 * x6))) >= 0x3CA3D70A) {
    return;
  }
  if (*(unsigned char *)((char *)a0 + 0xAFD) != 0) {
    func_0065E398(a0 + 0x8C0, 0x13);
    return;
  }
  func_0065E398(a0 + 0x8C0, 0x12);
  return;
}
