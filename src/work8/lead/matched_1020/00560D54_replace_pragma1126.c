typedef unsigned int u32;



unsigned func_00560D54(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned t1, t2, t4;
  t1 = *(unsigned *)((char *)a0);
  if (t1 == 0) goto L2;
  t2 = *(unsigned *)((char *)t1);
  t2 = t2 >> 8;
  if ((int)t2 > 0) goto L3;
L2:;
  return 0;
L3:;
  t4 = t1 + 4;
  *(unsigned char *)((char *)a1 + 4) = *(unsigned *)((char *)t4 + (a2 << 3)) >> 0x18;
  *(unsigned *)((char *)a1) = *(unsigned *)((char *)(t4 + (a2 << 3)) + 4);
  return 1;
}
