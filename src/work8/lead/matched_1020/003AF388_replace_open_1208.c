typedef unsigned int u32;

extern char data_00706E20[];
extern unsigned func_0052FBA0(unsigned, unsigned);
unsigned func_003AF388(unsigned a0)
{
  unsigned t2, t3, t4, t5, t10, t11, t13, t15;
  unsigned t16;
  if ((int)*(unsigned *)((char *)a0 + 0x48) > 0) {
    t2 = *(unsigned *)((char *)a0 + 0x40);
    t3 = *(unsigned *)((char *)data_00706E20);
    t4 = *(unsigned *)((char *)a0 + 0x44);
    t5 = t4;
    if ((int)t2 <= (int)t4) {
      t5 = t4 - t2;
    }
    t10 = func_0052FBA0((t3 + 0x3D800) + 0x3BC, *(unsigned *)((char *)*(unsigned *)((char *)a0 + 0x3C) + (t5 << 2)));
    if (t10 != 0) {
      if ((int)*(signed char *)((char *)a0 + 0xC) >= 2) {
        if ((int)*(unsigned *)((char *)a0 + 0x48) < 3) goto L7;
      }
      return 0;
    }
    t11 = *(unsigned *)((char *)a0 + 0x48);
    if ((int)t11 > 0) {
      t13 = *(unsigned *)((char *)a0 + 0x40);
      t15 = *(unsigned *)((char *)a0 + 0x44) + 1;
      *(unsigned *)((char *)a0 + 0x44) = t15;
      if ((int)t15 >= (int)t13) {
        t16 = 0;
        *(unsigned *)((char *)a0 + 0x44) = t16;
      }
      *(unsigned *)((char *)a0 + 0x48) = t11 + (-1);
    }
  }
  L7:;
  return 1;
}
