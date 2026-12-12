static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }
typedef unsigned int u32;

extern char data_0070FB60[];
extern unsigned func_0034E344(unsigned);
extern unsigned func_004904CC(float, float);
extern unsigned func_00114608(unsigned, float, float);
extern void func_0036FA1C(unsigned, unsigned);
extern void func_0029F9D0(unsigned);
extern unsigned func_002E1588(unsigned);
void func_0034CC9C(unsigned a0, unsigned a1)
{
  unsigned  k1, k2, r0, t1, t2, t3, t4;
  unsigned t5, t6, t7, t8, t9, t10, t12, t13;
  unsigned t15     ;
  float x1, x2, x3, x4, x5, x6;
  k1 = 0;
  k2 = 1;
  *(unsigned char *)((char *)a0 + 0x20) = k1;
  *(unsigned char *)((char *)a0 + 0x22) = k2;
  *(float *)((char *)a0 + 0x198) = 0.0f;
  *(float *)((char *)a0 + 0x19C) = 0.0f;
  *(float *)((char *)a0 + 0x1A0) = 0.0f;
  *(float *)((char *)a0 + 0x108) = 1.0f;
  *(unsigned char *)((char *)a0 + 0x21) = k1;
  *(unsigned *)((char *)a0 + 0x28) = a1;
  *(float *)((char *)a0 + 0x100) = 0.0f;
  *(float *)((char *)a0 + 0x104) = 0.0f;
  t1 = *(unsigned *)((char *)data_0070FB60);
  t2 = *(unsigned *)((char *)t1 + 0x28);
  t3 = *(unsigned *)((char *)t2 + 4);
  if (t3 == 1065353216u) {
    *(unsigned *)((char *)a0 + 0xC) = a1;
  }
  if (t3 != 1065353216u) {
    func_0034E344(a0);
    *(unsigned char *)((char *)a0 + 0x164) = k1;
    *(unsigned char *)((char *)a0 + 0x22A) = k2;
    x1 = *(float *)((char *)t2 + 0x10);
    x2 = *(float *)((char *)t2 + 8);
    t4 = func_004904CC(x2, x1);
    *(unsigned *)((char *)a0 + 0xC) = t4;
    t5 = *(unsigned *)((char *)a0 + 0xA0);
    *(unsigned *)((char *)a0 + 0x1C0) = t5;
    t6 = *(unsigned *)((char *)a0 + 0x24);
    *(unsigned *)((char *)a0 + 0x1C4) = t6;
    t7 = *(unsigned *)((char *)a0 + 0xA8);
    *(unsigned *)((char *)a0 + 0x1C8) = t7;
    *(float *)((char *)a0 + 0x1CC) = 0.0f;
    *(float *)((char *)a0 + 0x1D0) = 0.0f;
    *(float *)((char *)a0 + 0x1D4) = 0.0f;
  }
  t8 = *(unsigned char *)((char *)a0 + 0x20);
  if (t8 != 0) {
    t12 = *(unsigned *)((char *)a0 + 0x94);
    x5 = *(float *)((char *)t12);
    x6 = x5 * 11930465.0f;
    t13 = l2c_fbits(x6);
    r0 = func_00114608(t13, x6, x5);
  } else {
    t9 = *(unsigned *)((char *)a0 + 0x90);
    x3 = *(float *)((char *)t9);
    x4 = x3 * 11930465.0f;
    t10 = l2c_fbits(x4);
    r0 = func_00114608(t10, x4, x3);
  }
  *(unsigned *)((char *)a0 + 8) = r0;
  *(unsigned *)((char *)a0 + 0x2C) = r0;
  *(unsigned *)((char *)a0 + 0x30) = r0;
  t15 = *(unsigned *)((char *)a0 + 0xC);
      
  *(unsigned *)((char *)a0 + 0x34) = t15;
  *(unsigned *)((char *)(a0 + 0x38)) = t15;
  *(unsigned *)((char *)(a0 + 0x38) + 4) = k1;
      
      
  *(unsigned *)((char *)(a0 + 0x40)) = k1;
  func_0036FA1C((a0 + 0x44), 0);
      
  func_0029F9D0((a0 + 0x98));
      
  func_002E1588((a0 + 0xB8));
      
  func_002E1588((a0 + 0xDC));
  *(unsigned short *)((char *)a0 + 0x29E) = (-1);
  *(unsigned char *)((char *)a0 + 0x2B8) = k1;
  *(float *)((char *)a0 + 0x2C8) = 0.0f;
  *(unsigned char *)((char *)a0 + 0x2A0) = k1;
  *(unsigned char *)((char *)a0 + 0x2A1) = k1;
  *(unsigned *)((char *)a0 + 0x264) = k1;
  return;
}
