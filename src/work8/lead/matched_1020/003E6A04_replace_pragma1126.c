typedef unsigned int u32;



extern void func_001163A0(unsigned, unsigned, unsigned);
void func_003E6A04(unsigned a0, unsigned a1, unsigned a2)
{
  func_001163A0(*(unsigned *)((char *)a0) + *(unsigned *)((char *)a0 + 4), a1, a2);
  *(unsigned *)((char *)a0 + 4) = *(unsigned *)((char *)a0 + 4) + a2;
  return;
}
