typedef unsigned int u32;



unsigned func_0048AC68(unsigned a0)
{
  unsigned t1, t2, t3, t4, t5, t6, t7, t8;
  unsigned t9, t10;
  t1 = 0x55555555 & (a0 >> 1);
  t2 = a0 - t1;
  t3 = t2 & 0x33333333;
  t4 = 0x33333333 & (t2 >> 2);
  t5 = t4 + t3;
  t6 = t5 + (t5 >> 4);
  t7 = t6 & 0xF0F0F0F;
  t8 = t7 + (t7 >> 8);
  t9 = t8 + (t8 >> 0x10);
  t10 = t9 & 0x3F;
  return t10;
}
