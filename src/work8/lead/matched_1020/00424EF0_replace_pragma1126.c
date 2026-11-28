typedef unsigned int u32;



extern void func_00231524(unsigned);
void func_00424EF0(unsigned a0)
{
  float x3, x4;
  func_00231524(a0 + 0x48);
  x3 = 2.0f;
  x4 = (*(float *)((char *)a0 + 0x54)) + (*(float *)((char *)a0 + 0x68));
  *(float *)((char *)a0 + 0x74) = x3;
  *(float *)((char *)a0 + 0x70) = x4 - 20.0f;
  return;
}
