typedef unsigned int u32;

extern unsigned func_00537D70(unsigned);
unsigned func_00540784(unsigned a0)
{
  unsigned r4, r5, r6, t3, t8, t13, t18, ka1, ka3;
  if (*(unsigned *)((char *)a0 + 0x1C) != 0) {
    return 1;
  }
  t3 = a0 + 0x34;
  if (*(unsigned *)((char *)a0 + 0x3C) != 0) {
    ka1 = t3 + 0xC;
    r5 = *(unsigned *)((char *)ka1);
    r6 = t3 - r5;
    r4 = *(unsigned *)((char *)t3 + 4) - r5;
    if (r4 != r6) {
      do {
        t8 = func_00537D70(r4);
        if (t8 != 0) {
          return 1;
        }
        r4 = *(unsigned *)((char *)(r4 + r5) + 4) - r5;
      } while (r4 != r6);
    }
  }
  t13 = a0 + 0x24;
  if (*(unsigned *)((char *)a0 + 0x2C) == 0) {
    return 0;
  }
  ka3 = t13 + 0xC;
  r5 = *(unsigned *)((char *)ka3);
  r6 = t13 - r5;
  r4 = *(unsigned *)((char *)t13 + 4) - r5;
  if (r4 == r6) {
    return 0;
  }
  do {
    t18 = func_00537D70(r4);
    if (t18 != 0) {
      return 1;
    }
    r4 = *(unsigned *)((char *)(r4 + r5) + 4) - r5;
  } while (r4 != r6);
  return 0;
}
