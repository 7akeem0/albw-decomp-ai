typedef unsigned int u32;



unsigned func_0058077C(unsigned a0, unsigned a1)
{
  unsigned r0, r1, t1, t2, t3;
  t1 = *(unsigned *)((char *)a0 + 8);
  t2 = a0;
  if (t1 <= a1) {
    t2 = 0;
  }
  r0 = t2;
  if (t1 > a1) {
    t3 = *(unsigned *)((char *)t2 + 4);
    r0 = t3;
    if ((int)a1 <= 0) {
      return r0;
    }
    r0 = t3;
    if ((a1 & 1) != 0) {
      r0 = *(unsigned *)((char *)t3 + 4);
    }
    r1 = (unsigned)((int)a1 >> 1);
    if (r1 == 0) {
      return r0;
    }
    do {
      r1 = r1 + (-1);
      r0 = *(unsigned *)((char *)*(unsigned *)((char *)r0 + 4) + 4);
    } while (r1 != 0);
  }
  return r0;
}
