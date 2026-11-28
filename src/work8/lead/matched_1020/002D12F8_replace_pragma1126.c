typedef unsigned int u32;



extern unsigned func_0053F758(unsigned, unsigned);
void func_002D12F8(unsigned a0)
{
  unsigned t2, t6, t7, t8, t9, t10;
  t2 = a0 + 0x20;
  *(unsigned *)((char *)t2) = *(unsigned *)((char *)a0 + 0x14);
  *(unsigned *)((char *)t2 + 4) = *(unsigned *)((char *)a0 + 0x18);
  *(unsigned *)((char *)t2 + 8) = *(unsigned *)((char *)a0 + 0x1C);
  *(unsigned char *)((char *)a0 + 0x2D) = *(unsigned char *)((char *)a0 + 0x2C);
  t6 = *(unsigned *)((char *)a0 + 0x30);
  if (t6 != 0) {
    t7 = t6 + (-1);
    *(unsigned *)((char *)a0 + 0x30) = t7;
  }
  if (t6 == 0) {
    t8 = *(unsigned *)((char *)a0 + 0x10);
    t9 = a0 + 0x14;
    t10 = func_0053F758(t8, t9);
    *(unsigned char *)((char *)a0 + 0x2C) = t10;
  }
  return;
}
