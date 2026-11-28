typedef unsigned int u32;

extern char data_00712588[];
extern unsigned func_004A143C(unsigned, unsigned, unsigned);
unsigned func_004C403C(unsigned a0, unsigned a1)
{
  unsigned h901, t10, t11, t12;
  if (*(unsigned *)((char *)a0 + 0x10) == 0) goto L7;
  h901 = a0 + 0x9B9;
  if (*(unsigned char *)((char *)h901) == 0) goto L7;
  if (*(unsigned char *)((char *)*(unsigned *)((char *)a0 + 0x14) + 0x1600) != 0) goto L7;
  if (*(unsigned *)((char *)*(unsigned *)((char *)data_00712588) + 0x10) != 0) goto L5;
  if (*(unsigned *)((char *)a0 + 0x9C0) <= 1) goto L6;
L5:;
  return 0;
L6:;
  t10 = (a0 + 0x4800) + 0x3D8;
  *(unsigned char *)((char *)a0 + 0x4BE0) = a1;
  t11 = *(unsigned *)((char *)a0 + 0x4DD4);
  t12 = func_004A143C(t10, 0x1FC, 0x4DD4);
  *(unsigned *)((char *)t10 + 0x1FC) = t12;
  if (t12 != t11) goto L8;
L7:;
  return 1;
L8:;
  *(unsigned *)((char *)a0 + 0x9C0) = 8;
  return 1;
}
