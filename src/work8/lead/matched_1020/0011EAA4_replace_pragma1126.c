typedef unsigned int u32;



unsigned func_0011EAA4(unsigned a0, unsigned a1)
{
  unsigned t1, t3;
  t1 = *(unsigned *)((char *)a0 + 0x10);
  if ((t1 + 1) == 0) {
    return 0;
  }
  t3 = *(unsigned *)((char *)a0 + 0xC);
  return *(unsigned *)((char *)t3 + (t1 << 4)) + ((a1 << 4) + 0x10);
}
