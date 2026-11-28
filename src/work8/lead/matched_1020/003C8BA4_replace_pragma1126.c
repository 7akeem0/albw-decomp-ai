typedef unsigned int u32;



extern unsigned func_003C8BB8(unsigned, unsigned);
void func_003C8BA4(unsigned a0)
{
  unsigned t2;
  t2 = *(unsigned *)((char *)a0) & (-2);
  *(unsigned *)((char *)a0) = t2;
  func_003C8BB8(t2 & (-2), t2);
  return;
}
