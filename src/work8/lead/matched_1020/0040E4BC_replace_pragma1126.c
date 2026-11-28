typedef unsigned int u32;



void func_0040E4BC(unsigned a0, unsigned a1)
{
  unsigned t1, t2;
  t1 = a1 + 1;
  t2 = t1 * t1;
  *(unsigned short *)((char *)a0 + 0x14) = ((t2 + ((unsigned)((int)t2 >> 0x1F) >> 0x1E)) << 0xE) >> 0x10;
  return;
}
