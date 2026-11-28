typedef unsigned int u32;

extern char data_0070C8E0[];
extern void func_004AD9E8(unsigned, unsigned, unsigned, unsigned);
unsigned func_0026137C(unsigned a0)
{
  unsigned k1, r4, r6, r8, ka3;
  unsigned t1, t2, t8;
  t1 = a0 + 0x400;
  k1 = 1;
  t2 = *(unsigned short *)((char *)a0 + 0x36);
  *(unsigned char *)((char *)a0 + 0x423) = k1;
  if ((int)t2 > 0) {
    r8 = *(unsigned *)((char *)data_0070C8E0);
    ka3 = t1 + 0x20;
    r6 = *(signed char *)((char *)ka3) + t2;
    r4 = t2;
    if ((int)r6 > (int)t2) {
      do {
        func_004AD9E8(r8, r4, *(unsigned char *)((char *)a0 + 0x34), 1);
        r4 = r4 + 1;
      } while ((int)r6 > (int)r4);
    }
  }
  t8 = *(unsigned short *)((char *)a0 + 0x38);
  if ((int)t8 > 0) {
    r8 = *(unsigned *)((char *)data_0070C8E0);
    r6 = *(signed char *)((char *)t1 + 0x21) + t8;
    r4 = t8;
    if ((int)r6 > (int)t8) {
      do {
        func_004AD9E8(r8, r4, *(unsigned char *)((char *)a0 + 0x35), 0);
        r4 = r4 + 1;
      } while ((int)r6 > (int)r4);
    }
  }
  if (*(unsigned char *)((char *)t1 + 0x22) == 0) {
    *(unsigned char *)((char *)a0 + 0x2D7) = k1;
  }
  return 0;
}
