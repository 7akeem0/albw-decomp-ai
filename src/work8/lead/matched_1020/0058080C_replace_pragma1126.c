typedef unsigned int u32;



unsigned func_0058080C(unsigned a0, unsigned a1)
{
  unsigned r0, r1, r2, r3;
  r2 = *(unsigned *)((char *)a0 + 4);
  r0 = a0;
  r1 = a1;
  r3 = 0;
  if (r2 != a0) {
    do {
      if (r2 == r1) {
        return r3;
      }
      r2 = *(unsigned *)((char *)r2 + 4);
      r3 = r3 + 1;
    } while (r2 != r0);
  }
  return (-1);
}
