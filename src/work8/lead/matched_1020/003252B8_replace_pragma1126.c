typedef unsigned int u32;



void func_003252B8(unsigned a0, unsigned a1, float fa0)
{
  float s0, x1, x2, x3, x4;
  x1 = 0.0f;
  *(float *)((char *)a0 + 0x3E4) = x1;
  x2 = fa0;
  if (a1 == 0) {
    x2 = x1 + fa0;
  }
  *(float *)((char *)a0 + 0x3DC) = x1;
  s0 = x2;
  if (a1 != 0) {
    x3 = x2;
    if (a1 == 1) {
      x3 = x1 + x2;
    }
    s0 = x3;
    if (a1 != 1) {
      x4 = x3;
      if (a1 == 2) {
        x4 = x1 - x3;
      }
      s0 = x4;
      if (a1 == 2) goto L6;
      s0 = x4;
      if (a1 == 3) {
        s0 = x1 - x4;
      }
      if (a1 != 3) {
        return;
      }
    }
    *(float *)((char *)a0 + 0x3DC) = s0;
    return;
  }
  L6:;
  *(float *)((char *)a0 + 0x3E4) = s0;
  return;
}
