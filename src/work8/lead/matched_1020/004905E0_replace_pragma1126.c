typedef unsigned int u32;



extern char ro_006C53D8[];
unsigned func_004905E0(unsigned a0, float fa0)
{
  unsigned t1, t2;
  float x1;
  x1 = fa0 * 128.0f;
  t1 = (unsigned)(int)x1;
  t2 = (unsigned)ro_006C53D8 + (t1 << 3);
  return (unsigned)((*(float *)((char *)t2 + 4)) * (x1 - ((float)(int)t1))) + *(unsigned *)((char *)t2);
}
