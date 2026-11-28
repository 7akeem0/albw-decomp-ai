typedef unsigned int u32;

extern unsigned func_0066D78C(unsigned, unsigned);
void func_0045E5CC(unsigned a0)
{
  unsigned t1;
  t1 = *(signed char *)((char *)a0 + 0x9C);
  if ((t1 != 1) && (t1 != 2)) {
    return;
  }
  func_0066D78C(a0 + 0x98, 3);
  return;
}
