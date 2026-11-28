typedef unsigned int u32;



unsigned func_0048ACAC(unsigned a0, int a1)
{
  unsigned t1, v0, v2;
  t1 = 1 << (unsigned)a1;
  v2 = t1 + (-1);
  v2 = v2 | t1;
  v0 = a0 & v2;
  v2 = 0x55555555 & (v0 >> 1);
  v0 = v0 - v2;
  v2 = v0 & 0x33333333;
  v0 = 0x33333333 & (v0 >> 2);
  v0 = v0 + v2;
  v0 = v0 + (v0 >> 4);
  v0 = v0 & 0xF0F0F0F;
  v0 = v0 + (v0 >> 8);
  v0 = v0 + (v0 >> 0x10);
  v0 = v0 & 0x3F;
  return v0;
}
