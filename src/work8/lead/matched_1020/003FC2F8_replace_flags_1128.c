typedef unsigned int u32;

extern void func_003CC090(unsigned, unsigned, unsigned, unsigned);
void func_003FC2F8(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned k1, t1, t2, t3, t4, t5, t6, t7;
  unsigned t8, t9, t10, t11, t12, t13, t14;
  t1 = *(unsigned short *)((char *)a1);
  if ((t1 & 1) == 0) {
    return;
  }
  t2 = *(unsigned *)((char *)a2 + 0x48);
  t3 = *(unsigned short *)((char *)a1 + 0x20);
  k1 = 2;
  t4 = a2 + (t2 << 5);
  t5 = k1 + (t3 << 2);
  t4 = t4 + 8;
  t6 = *(unsigned *)((char *)t4);
  t7 = *(unsigned short *)((char *)t6 + t5);
  if (t7 != 0) {
    t8 = *(unsigned char *)((char *)a2 + 0x4C);
    t9 = t6 + (t3 << 2);
    t10 = t4;
    if (t8 == 0) {
      t10 = *(unsigned *)((char *)t4 + 8);
    }
    t11 = *(unsigned short *)((char *)t9 + 2);
    t12 = t10;
    if (t8 != 0) {
      t12 = *(unsigned *)((char *)t10 + 0xC);
    }
    t13 = *(unsigned short *)((char *)t9);
    t14 = t13 + t12;
    func_003CC090(a0, t14, t11, t12);
  }
  return;
}
