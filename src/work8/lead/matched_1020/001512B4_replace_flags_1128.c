typedef unsigned int u32;

extern void func_00115C54(unsigned, unsigned, unsigned);
void func_001512B4(unsigned a0, unsigned a1)
{
  unsigned lv[3];
  unsigned t1, t3, t4, t5, t6;
  t1 = *(unsigned *)((char *)a0 + 0x1C);
  func_00115C54((unsigned)&lv[0], a1, a0 + 4);
  t3 = *(unsigned *)((char *)&lv[0]);
  t6 = t1 + 0x88;
  t4 = *(unsigned *)((char *)&lv[1]);
  t5 = *(unsigned *)((char *)&lv[2]);
  *(unsigned *)((char *)t6) = t3;
  *(unsigned *)((char *)t6 + 4) = t4;
  *(unsigned *)((char *)t6 + 8) = t5;
  *(unsigned char *)((char *)t1 + 0xA0) = 1;
  return;
}
