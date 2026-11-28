typedef unsigned int u32;



extern unsigned func_001164F4(void *, unsigned);
void func_003E6A5C(unsigned a0, unsigned a1)
{
  unsigned t1, t4, v1, v2;
  t1 = *(unsigned *)((char *)a0 + 4);
  v1 = a1 + (-1);
  v2 = t1 + v1;
  t4 = v2 & (~v1);
  v1 = *(unsigned *)((char *)a0);
  v2 = v1 + t1;
  v1 = t4 - t1;
  func_001164F4((void *)(v2), v1);
  *(unsigned *)((char *)a0 + 4) = t4;
  return;
}
