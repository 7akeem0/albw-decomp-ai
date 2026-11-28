typedef unsigned int u32;



extern void func_00115154(unsigned, unsigned, unsigned);
void func_004D7E0C(unsigned a0, unsigned a1, unsigned a2)
{
  float local_0;
  float local_4;
  unsigned local_8;
  float local_12;
  unsigned t3, t5;
  float x1, x3, x4, x7, x9;
  func_00115154((unsigned)&local_0, (unsigned)&local_8, a2);
  local_4 = 0.0f;
  local_12 = 1.0f;
  t3 = a1;
  *(unsigned *)((char *)a0) = local_8;
  *(float *)((char *)a0 + 0xC) = 0.0f;
  x1 = local_0;
  *(float *)((char *)a0 + 0x18) = -x1;
  if (a1 != 0) {
    func_00115154((unsigned)&local_4, (unsigned)&local_12, t3);
  }
  x3 = local_4;
  x4 = local_0;
  t5 = a0 + 0x1C;
  *(float *)((char *)a0 + 4) = x3 * x4;
  x7 = local_12;
  *(float *)((char *)a0 + 0x10) = x7;
  x9 = *(float *)((char *)&local_8);
  *(float *)((char *)a0 + 0x14) = -x3;
  x1 = x3 * x9;
  *(float *)((char *)a0 + 8) = x7 * x4;
  *(float *)((char *)t5) = x1;
  *(float *)((char *)t5 + 4) = x7 * x9;
  return;
}
