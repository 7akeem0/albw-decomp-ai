typedef unsigned int u32;



extern void func_00115154(unsigned, unsigned, unsigned);
void func_004D7EB0(unsigned a0, unsigned a1, unsigned a2, unsigned a3)
{
  float local_0;
  float local_4;
  unsigned local_8;
  float local_12;
  unsigned t4, t8;
  float x1, x3, x4, x7, x9;
  func_00115154((unsigned)&local_0, (unsigned)&local_8, a2);
  *(unsigned *)((char *)a0 + 0xC) = *(unsigned *)((char *)a3);
  t4 = a1;
  *(unsigned *)((char *)a0 + 0x1C) = *(unsigned *)((char *)a3 + 4);
  *(unsigned *)((char *)a0 + 0x2C) = *(unsigned *)((char *)a3 + 8);
  local_4 = 0.0f;
  local_12 = 1.0f;
  *(unsigned *)((char *)a0) = local_8;
  *(float *)((char *)a0 + 0x10) = 0.0f;
  x1 = local_0;
  *(float *)((char *)a0 + 0x20) = -x1;
  if (a1 != 0) {
    func_00115154((unsigned)&local_4, (unsigned)&local_12, t4);
  }
  x3 = local_4;
  x4 = local_0;
  t8 = a0 + 0x24;
  *(float *)((char *)a0 + 4) = x3 * x4;
  x7 = local_12;
  *(float *)((char *)a0 + 0x14) = x7;
  x9 = *(float *)((char *)&local_8);
  *(float *)((char *)a0 + 0x18) = -x3;
  x1 = x3 * x9;
  *(float *)((char *)a0 + 8) = x7 * x4;
  *(float *)((char *)t8) = x1;
  *(float *)((char *)t8 + 4) = x7 * x9;
  return;
}
