typedef unsigned int u32;



unsigned func_002A1270(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned r0, t1, t2, t3;
  t1 = *(signed char *)((char *)a2 + 0x24);
  r0 = a0;
  if (t1 != 1) {
    if (t1 == 2) {
      *(unsigned char *)((char *)a0 + 0x988) = 1;
    }
    if (t1 == 2) {
      r0 = a1;
      return r0;
    }
    t2 = a1 & 0xFF;
    if (t2 != 30u) {
      t3 = t2 + (-14);
    }
    r0 = a0;
    if (((t2 != 30u) && (t3 <= 3)) || ((t2 == 30u) && (t2 <= 30u))) {
      return 0xF;
    }
    if (a1 != 10u) {
      r0 = a1;
      return r0;
    }
  }
  *(unsigned char *)((char *)r0 + 0x988) = 1;
  return 0xF;
}
