typedef unsigned int u32;



extern unsigned func_001119F4(unsigned, unsigned, unsigned);
unsigned func_0034CC44(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned lv[12];
  unsigned kt1;
  if ((*(unsigned *)((char *)*(unsigned *)((char *)a0 + 4) + 0x4B8)) == 0) goto L2;
  kt1 = (unsigned)&lv[0];
  func_001119F4(kt1, (*(unsigned *)((char *)*(unsigned *)((char *)(*(unsigned *)((char *)*(unsigned *)((char *)a0 + 4) + 0x4B8)) + 0x24) + 0x14) + ((a2 + (a2 << 1)) << 4)), (a2 + (a2 << 1)));
  *(unsigned *)((char *)a0 + 8) = *(unsigned *)((char *)&lv[3]);
  *(unsigned *)((char *)a0 + 0xC) = *(unsigned *)((char *)&lv[7]);
  *(unsigned *)((char *)a0 + 0x10) = *(unsigned *)((char *)&lv[11]);
L2:;
  return 0;
}
