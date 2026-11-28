typedef unsigned int u32;



extern unsigned func_001164F8(unsigned, unsigned, unsigned, unsigned);
void func_001164C4(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned t1, t2;
  t1 = a2 & 0xFF;
  t2 = t1 | (t1 << 8);
  func_001164F8(a0, a1, t2 | (t2 << 0x10), t1);
  return;
}
