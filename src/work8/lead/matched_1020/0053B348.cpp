typedef unsigned int u32;

extern void func_00518490(unsigned, unsigned, unsigned, int, float);  
void func_0053B348(unsigned a0, unsigned a1)
{
  unsigned t1, t2, t3, t8;
  float h901, x1, x2, x4, x7, x8, x11, x12;
  t1 = a0 + 0x24;
  t2 = *(unsigned *)((char *)t1);
  t3 = *(unsigned *)((char *)t1 + 4);
  if (t3 != 0) {
    if (*(unsigned char *)((char *)a0 + 0x1C) <= 5) {
      x2 = *(float *)((char *)t2 + 0x18);
      x4 = *(float *)((char *)a0 + 0x2C);
      h901 = *(float *)((char *)t3 + 0x18);
      *(float *)((char *)a1) = x2 + ((h901 - x2) * x4);
      x7 = *(float *)((char *)t2 + 0x1C);
      x8 = *(float *)((char *)t3 + 0x1C);
      *(float *)((char *)a1 + 4) = x7 + ((x8 - x7) * x4);
      x11 = *(float *)((char *)t2 + 0x20);
      x12 = *(float *)((char *)t3 + 0x20);
      *(float *)((char *)a1 + 8) = x11 + ((x12 - x11) * x4);
      return;
    }
    t8 = *(signed char *)((char *)a0 + 0x30);
    x1 = *(float *)((char *)a0 + 0x2C);
    func_00518490(a1, t2, t3, t8, x1);
    return;
  }
  if (t2 == 0) {
    return;
  }
  *(unsigned *)((char *)a1) = *(unsigned *)((char *)t2 + 0x18);
  *(unsigned *)((char *)a1 + 4) = *(unsigned *)((char *)t2 + 0x1C);
  *(unsigned *)((char *)a1 + 8) = *(unsigned *)((char *)t2 + 0x20);
  return;
}
