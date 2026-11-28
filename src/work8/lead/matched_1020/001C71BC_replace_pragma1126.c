typedef unsigned int u32;



extern char data_00712468[];
extern void func_0014ABEC(unsigned);
unsigned func_001C71BC(unsigned a0)
{
  unsigned h901, k1, t1, t2, t5, t6, t7;
  t1 = *(unsigned char *)((char *)a0 + 0x446);
  t2 = a0 + 0x400;
  if ((t1 == 0) && (*(unsigned char *)((char *)t2 + 0x18) == 3)) {
    t5 = *(short *)((char *)0x44 + a0);
    t7 = *(short *)((char *)a0 + 0x2C);
    t6 = (unsigned)(signed char)*(unsigned short *)((char *)a0 + 0x42);
    if ((t5 + 1) == 0) goto L4;
    k1 = 1;
    *(unsigned char *)((char *)a0 + 0x445) = k1;
    a0 = a0 + 0x450;
    h901 = a0;
    *(unsigned char *)((char *)h901) = t6;
    *(unsigned *)((char *)a0 + 4) = t5;
    unsigned a0_c29 = a0;
    *(unsigned short *)((char *)a0 + 8) = t7; if (a0_c29) {}
    *(unsigned char *)((char *)a0 + 0xA) = k1 + (unsigned)((int)t7 >> 0x1F);
  }
  return 0;
  L4:;
  func_0014ABEC(*(unsigned *)((char *)data_00712468));
  return 1;
}
