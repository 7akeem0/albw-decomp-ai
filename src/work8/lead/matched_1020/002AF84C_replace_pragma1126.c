typedef unsigned int u32;



extern unsigned func_002ADE0C(void);
extern void func_004FBCC0(unsigned);
extern  void func_002AD658(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
void func_002AF84C(unsigned a0, unsigned a1)
{
  unsigned t2;
  func_002ADE0C();
  func_004FBCC0((*(unsigned *)((char *)a0 + 0x34)));
  t2 = a0 + 0x100;
  func_002AD658(a0, 5, (a1 & 0xFF), (*(signed char *)((char *)t2 + 0x10)), (*(signed char *)((char *)t2 + 0x11)), 1);
  return;
}
