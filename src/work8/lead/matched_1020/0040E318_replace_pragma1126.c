typedef unsigned int u32;



void func_0040E318(unsigned a0, unsigned a1, float fa0)
{
  float s0, x1;
  x1 = fa0;
  if (a1 == 127u) {
    x1 = 65535.0f;
  }
  s0 = x1;
  if (a1 != 127u) {
    s0 = x1;
    if (a1 == 126u) {
      s0 = 24.0f;
    }
    if (a1 != 126u) {
      if ((int)a1 < 0x32) {
        s0 = (((float)(int)((a1 << 1) + 1)) * 0.0078125f) * 0.20000000298023224f;
      } else {
        s0 = (60.0f / ((float)(int)(0x7E - a1))) * 0.20000000298023224f;
      }
    }
  }
  *(float *)((char *)a0 + 0xC) = s0;
  return;
}
