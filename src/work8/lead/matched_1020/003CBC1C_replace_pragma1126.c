typedef unsigned int u32;



extern void func_00200080(void);
unsigned func_003CBC1C(unsigned a0, unsigned a1)
{
  unsigned k1;
  if (a1 == 0) goto L2;
  *(unsigned *)((char *)a0) = 0;
  a0 = a0 + 4;
  *(unsigned *)((char *)a0) = (unsigned)func_00200080;
  a0 = a0 + 4;
  *(unsigned *)((char *)a0) = 0;
  a0 = a0 + 4;
  *(unsigned *)((char *)a0) = 0;
  a0 = a0 + 4;
L2:;
  *(unsigned *)((char *)a0) = 0;
  a0 = a0 + 4;
  *(unsigned *)((char *)a0) = 0xF008F;
  a0 = a0 + 4;
  k1 = 1;
  *(unsigned *)((char *)a0) = k1;
  a0 = a0 + 4;
  *(unsigned *)((char *)a0) = 0xF01C6;
  a0 = a0 + 4;
  *(unsigned *)((char *)a0) = 0;
  a0 = a0 + 4;
  *(unsigned *)((char *)a0) = 0xF01C6 & (~(unsigned)((int)0xF008F >> 5));
  a0 = a0 + 4;
  return a0;
}
