typedef unsigned int u32;



extern char data_00709DF8[];
extern void func_0058FA08(unsigned);
extern unsigned func_001BAAF4(unsigned, unsigned);
void func_004AB5F8(unsigned a0)
{
  unsigned k1, r4, r6, r8, r9, t1, t2;
  unsigned t3, t4, t5, t6, t7, t9, t11;
  unsigned t14, t15, t16, t19, t20;
  t1 = a0 + 0x7400;
  t2 = t1 + 0x29C;
  t3 = *(unsigned *)((char *)t2 + 4);
  k1 = 0;
  if (t3 != 0) {
    func_0058FA08(t3);
    *(unsigned *)((char *)t2 + 4) = k1;
    *(unsigned *)((char *)t2) = k1;
  }
  t4 = a0 + 0x7400;
  t5 = t4 + 0x284;
  *(unsigned *)((char *)t5 + 0xC) = k1;
  *(unsigned *)((char *)t5 + 8) = k1;
  t6 = *(unsigned *)((char *)data_00709DF8);
  t7 = *(signed char *)((char *)t6 + 0x18);
  func_001BAAF4((*(unsigned *)((char *)a0 + 0x40)), t7);
  t9 = a0 + 0x7400;
  r8 = t9 + 0x2AC;
  t11 = *(unsigned *)((char *)r8);
  r4 = *(unsigned *)((char *)r8 + 8);
  r6 = r4 + (t11 << 2);
  r9 = k1;
  if (r4 != r6) {
    do {
      t14 = *(unsigned *)((char *)r4);
      t15 = t14 + 4;
      t16 = *(unsigned *)((char *)t15 + 0x4);
      if (t16 != 0) {
        func_0058FA08(t16);
        *(unsigned *)((char *)t15 + 4) = r9;
        *(unsigned *)((char *)t15) = r9;
      }
      r4 = r4 + 4;
    } while (r4 != r6);
  }
  t19 = (a0) + 0x7A00;
  t20 = t19 + 0xBE;
  *(unsigned *)((char *)r8) = r9;
  *(unsigned char *)((char *)t20) = r9;
  return;
}
