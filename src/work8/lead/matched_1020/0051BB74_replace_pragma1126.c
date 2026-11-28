typedef unsigned int u32;



extern unsigned func_0045F178(unsigned, unsigned);
extern void func_0043D280(unsigned, unsigned);
void func_0051BB74(unsigned a0, unsigned a1, unsigned a2, unsigned a3)
{
  unsigned r1, t1, t4, t5, t6, t7, t10, t13;
  unsigned t14;
  t1 = a1;
  if (a3 == 0) {
    t1 = 0xD;
  }
  r1 = t1;
  if (a3 != 0) {
    if (a3 != 1) {
      r1 = t1;
      if (a3 == 2) {
        r1 = 0xF;
      }
      if (a3 == 2) goto L4;
    }
    r1 = 0xE;
  }
  L4:;
  t4 = a0 + 0x14;
  t5 = *(unsigned *)((char *)*(unsigned *)((char *)a0 + 0x14) + 8);
  t6 = ((unsigned (*)(unsigned, unsigned))t5)(t4, r1);
  if (t6 != 0) {
    t7 = 1;
    *(unsigned char *)((char *)t6 + 0xE) = t7;
  }
  func_0045F178(t6, a1);
  if (a2 != 0) {
    t13 = *(unsigned *)((char *)a0 + 0x80);
    t14 = 1;
    if (t13 == 0) {
      return;
    }
    func_0043D280(t13, t14);
    return;
  }
  t10 = (a0 + 0x300) + 0x3E;
  *(unsigned short *)((char *)t10) = *(unsigned short *)((char *)t10) | 0x10;
  return;
}
