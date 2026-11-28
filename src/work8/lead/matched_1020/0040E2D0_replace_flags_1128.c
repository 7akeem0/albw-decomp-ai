typedef unsigned int u32;

extern char ro_006C05C4[];
void func_0040E2D0(unsigned a0, float fa0)
{
  unsigned t1;
  float x1;
  t1 = *(unsigned *)((char *)(unsigned)ro_006C05C4 + 0x1FC);
  *(unsigned *)((char *)a0 + 0x10) = t1;
  *(unsigned short *)((char *)a0 + 0x14) = 0;
  *(float *)((char *)a0 + 8) = 65535.0f;
  *(unsigned char *)((char *)a0 + 0x18) = 0x7F;
  *(float *)((char *)a0 + 0xC) = 65535.0f;
  *(unsigned char *)((char *)a0) = 0;
  x1 = fa0 * 10.0f;
  *(float *)((char *)a0 + 4) = x1;
  return;
}
