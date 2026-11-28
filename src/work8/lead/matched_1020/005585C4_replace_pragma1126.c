typedef unsigned int u32;



extern char data_007142C8[];
extern unsigned func_0051BB3C(unsigned);
void func_005585C4(unsigned a0, unsigned a1)
{
  unsigned t1;
  t1 = a1;
  func_0051BB3C(*(unsigned *)((char *)data_007142C8));
  *(unsigned char *)((char *)t1 + 0x2400) = 1;
  *(unsigned *)((char *)t1 + 0x23F4) = (-1);
  *(unsigned char *)((char *)t1 + 0x2401) = 1;
  return;
}
