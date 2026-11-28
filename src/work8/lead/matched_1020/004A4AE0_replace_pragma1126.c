typedef unsigned int u32;



extern unsigned func_00231448(unsigned, unsigned);
extern unsigned func_002317C0(unsigned, float, unsigned, unsigned, unsigned);
void func_004A4AE0(unsigned a0)
{
  unsigned t1, t3, t6, t7, t8, t10;
  float x1;
  t1 = a0 + 0x9D;
  t3 = *(unsigned char *)((char *)t1) & (-5);
  *(unsigned char *)((char *)t1) = t3;
  func_00231448(a0 + 0x74, t3);
  t6 = *(unsigned *)((char *)a0 + 0x1C);
  t8 = *(unsigned char *)((char *)a0 + 0x9C) << 1;
  *(unsigned *)((char *)a0 + 0x7C) = t6;
  *(unsigned short *)((char *)a0 + 0x76) = t8;
  *(unsigned short *)((char *)a0 + 0x74) = 2;
  t7 = a0 + 0x74;
  x1 = *(float *)((char *)a0 + 0x98);
  func_002317C0(t7, x1, 2, t8, t6);
  t10 = *(unsigned *)((char *)*(unsigned *)((char *)a0) + 0x3C);
  ((unsigned (*)(unsigned, unsigned))t10)(a0, t10);
  return;
}
