typedef unsigned int u32;



extern unsigned func_004A20B4(unsigned, unsigned, unsigned, unsigned);
unsigned func_00352908(void * a0, void * a1)
{
  unsigned lv[3];
  unsigned k1, t3, t4, t5, t7, t8, t11, t12;
  unsigned t13, t15;
  if (*(unsigned *)((char *)(unsigned)a0 + 0x20) == 0) {
    return (unsigned)a0;
  }
  k1 = 0;
  if (*(unsigned *)((char *)(unsigned)a1 + 0xC) != 0) {
    t3 = *(unsigned *)((char *)(unsigned)a0 + 0x2C);
    if (t3 != 0) {
      *(unsigned *)((char *)t3 + 0xA4) = k1;
    }
    t4 = *(unsigned *)((char *)(unsigned)a1 + 0xC);
    *(unsigned *)((char *)(unsigned)a0 + 0x2C) = t4;
    t5 = *(unsigned *)((char *)t4 + 4);
    *(unsigned short *)((char *)(unsigned)a0 + 0x34) = t5;
    *(unsigned *)((char *)t4 + 0xA4) = (unsigned)a0;
  }
  if (*(unsigned *)((char *)(unsigned)a1 + 0x10) != 0) {
    t7 = *(unsigned *)((char *)(unsigned)a0 + 0x30);
    if (t7 != 0) {
      *(unsigned *)((char *)t7 + 0x10) = k1;
    }
    t8 = *(unsigned *)((char *)(unsigned)a1 + 0x10);
    *(unsigned *)((char *)(unsigned)a0 + 0x30) = t8;
    t5 = *(unsigned char *)((char *)*(unsigned *)((char *)(unsigned)a1 + 0x10) + 6);
    *(unsigned short *)((char *)(unsigned)a0 + 0x36) = t5;
    *(unsigned *)((char *)t8 + 0x10) = (unsigned)a0;
  }
  t11 = *(unsigned *)((char *)(unsigned)a1);
  t12 = *(unsigned *)((char *)(unsigned)a1 + 4);
  t13 = *(unsigned *)((char *)(unsigned)a1 + 8);
  *(unsigned *)((char *)&lv[0]) = t11;
  *(unsigned *)((char *)&lv[1]) = t12;
  *(unsigned *)((char *)&lv[2]) = t13;
  t15 = func_004A20B4(*(unsigned *)((char *)(unsigned)a0 + 0x20), (unsigned)&lv[0], t11, t12);
  return t15;
}
