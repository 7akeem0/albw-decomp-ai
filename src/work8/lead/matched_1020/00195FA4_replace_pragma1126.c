typedef unsigned int u32;



extern void func_00196330(unsigned, unsigned);
extern void func_0014FAFC(unsigned, unsigned, float);
void func_00195FA4(unsigned a0)
{
  unsigned t2, t5;
  float x1, x2, x3, x4, x5, x6, x9;
  func_00196330(a0, 3);
  t2 = *(unsigned *)((char *)a0 + 0x24);
  *(unsigned *)((char *)a0 + 0x3E8) = t2;
  func_0014FAFC(a0, t2, 0.05000000074505806f);
  t5 = a0 + 0x400;
  t5 = t5 + 0x84;
  *(unsigned *)((char *)a0 + 0x484) = *(unsigned *)((char *)a0 + 0x3D0);
  *(unsigned *)((char *)a0 + 0x488) = *(unsigned *)((char *)a0 + 0x3D4);
  x1 = *(float *)((char *)a0 + 0x3D8);
  *(float *)((char *)t5 + 8) = x1;
  x2 = *(float *)((char *)t5);
  x3 = *(float *)((char *)a0 + 8);
  x4 = *(float *)((char *)a0 + 0x10);
  t5 = a0 + 0x400;
  x5 = x2 - x3;
  x6 = x1 - x4;
  x1 = x5 * x5;
  x1 = x1 + (x6 * x6);
  x9 = __sqrtf(x1);
  x1 = 1.0f;
  x1 = x9 - x1;
  *(float *)((char *)t5 + 0x90) = x1;
  return;
}
