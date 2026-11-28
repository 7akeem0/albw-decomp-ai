typedef unsigned int u32;



void func_004098FC(unsigned a0, unsigned a1, unsigned a2, unsigned a3, float fa0)
{
  float s1, x1, x2, x7;
  x1 = *(float *)((char *)a1 + 0x4C);
  x2 = *(float *)((char *)a1 + 0x5C);
  s1 = 0.0f;
  if (fa0 > x1) {
    x7 = ((fa0 - x1) / (*(float *)((char *)a1 + 0x50))) * (*(float *)((char *)a1 + 0x58));
    s1 = x7;
    if (x7 > x2) {
      s1 = x2;
    }
  }
  *(float *)((char *)a3) = s1;
  return;
}
