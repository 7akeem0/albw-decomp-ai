typedef unsigned int u32;



extern char data_0070FB60[];
extern unsigned func_00556E7C(unsigned, unsigned);
extern unsigned func_004CF478(unsigned, unsigned, unsigned);
extern unsigned func_00521080(unsigned, unsigned);
extern unsigned func_0036176C(unsigned, unsigned);
extern unsigned func_0014E138(unsigned, unsigned);
void func_001E47F4(unsigned a0, unsigned a1)
{
  unsigned r1, t1, t3, t4, t5, t6, t7, t8;
  unsigned t13;
  t1 = *(unsigned *)((char *)a0 + 0x478);
  if (t1 != 0) {
    t3 = a0 + 0x400;
    if (*(unsigned char *)((char *)a0 + 0x4F1) != 0) {
      t4 = *(unsigned *)((char *)data_0070FB60);
      r1 = a1;
      if (t4 != 0) {
        t5 = func_00556E7C(t4, 0x7B);
        if (t5 != 0) goto L7;
        t6 = func_00556E7C(t4, 0x7C);
        if (t6 != 0) goto L7;
        t7 = func_00556E7C(t4, 0x7D);
        if (t7 != 0) goto L7;
      }
      t8 = *(unsigned char *)((char *)t3 + 0xF0);
      if (t8 != 0) {
        r1 = 1;
      }
      if (t8 != 0) goto L8;
      L7:;
      r1 = 0;
      L8:;
      func_004CF478(t1, r1, 0);
      if (t4 != 0) {
        t13 = func_00521080(a0, (a0 + 0x400) + 0xDC);
        if (t13 != 0) {
          func_0036176C(t4, t1);
        }
      }
    }
  }
  func_0014E138(a0, a1);
  return;
}
