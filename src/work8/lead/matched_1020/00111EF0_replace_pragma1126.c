typedef unsigned int u32;



unsigned func_00111EF0(unsigned a0, unsigned a1)
{
  unsigned k1, t1, t2;
  t1 = *(unsigned *)((char *)a1);
  t2 = *(unsigned *)((char *)a1 + 4);
  k1 = 0;
  *(unsigned *)((char *)t1 + 4) = t2;
  *(unsigned *)((char *)t2) = t1;
  *(unsigned *)((char *)a0) = *(unsigned *)((char *)a0) + (-1);
  *(unsigned *)((char *)a1) = k1;
  *(unsigned *)((char *)a1 + 4) = k1;
  return t1;
}
