typedef unsigned int u32;



extern void func_0058FA08(unsigned);
void func_0048C22C(unsigned a0)
{
  unsigned t1;
  t1 = *(unsigned *)((char *)a0 + 8);
  if (t1 != 0) {
    func_0058FA08(t1);
    *(unsigned *)((char *)a0 + 8) = 0;
    *(unsigned *)((char *)a0) = 0;
    *(unsigned *)((char *)a0 + 4) = 0;
  }
  return;
}
