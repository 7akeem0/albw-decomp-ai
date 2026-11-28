typedef unsigned int u32;



extern unsigned func_0041CE60(unsigned, unsigned);
void func_00417E80(unsigned a0)
{
  unsigned r4, r5, t1, t3, t5, t6, t8;
  t1 = a0 + 8;
  r4 = *(unsigned *)((char *)t1);
  r5 = a0;
  if (r4 != t1) {
    do {
      t3 = r4;
      r4 = *(unsigned *)((char *)r4);
      t5 = t3 + (-424);
      t6 = 1;
      func_0041CE60(t5, t6);
      t8 = r5 + 8;
    } while (r4 != t8);
  }
  return;
}
