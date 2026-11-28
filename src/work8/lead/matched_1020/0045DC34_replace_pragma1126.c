typedef unsigned int u32;



void func_0045DC34(unsigned a0)
{
  unsigned t1, t5;
  float x2, x3, x6;
  x2 = (*(float *)((char *)a0 + 0x160)) + 1.0f;
  x3 = 0.0f;
  *(float *)((char *)a0 + 0x160) = x2;
  x2 = -x2;
  t1 = *(unsigned *)((char *)a0 + 0x150);
  *(float *)((char *)t1 + 0x1C) = x2;
  *(float *)((char *)t1 + 0x20) = x3;
  *(float *)((char *)t1 + 0x24) = x3;
  *(unsigned char *)((char *)t1 + 0x44) = (*(unsigned char *)((char *)t1 + 0x44) & 0xEF) | 0x10;
  t5 = *(unsigned *)((char *)a0 + 0x1C);
  *(unsigned char *)((char *)t5 + 0x70) = *(unsigned char *)((char *)t5 + 0x70) | 2;
  x2 = *(float *)((char *)a0 + 0x160);
  x6 = *(float *)((char *)a0 + 0x164);
  if (x2 >= x6) {
    *(float *)((char *)a0 + 0x160) = x2 - (x6 + 32.0f);
  }
  return;
}
