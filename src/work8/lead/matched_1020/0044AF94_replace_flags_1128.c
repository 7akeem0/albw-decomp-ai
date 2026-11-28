typedef unsigned int u32;

extern unsigned func_00446EAC(void);
extern unsigned func_00447E28(unsigned, unsigned, unsigned, unsigned);
extern unsigned func_00446668(unsigned);
extern unsigned func_0044AFE8(unsigned);
void func_0044AF94(unsigned a0)
{
  unsigned k1, t1, t2;
  func_00446EAC();
  k1 = 0;
  t1 = *(unsigned *)((char *)a0 + 0x23C);
  func_00447E28(a0, 1, t1, k1);
  t2 = *(unsigned *)((char *)a0 + 0x240);
  func_00447E28(a0, 0, t2, k1);
  *(unsigned char *)((char *)a0 + 0x294) = 1;
  func_00446668(a0);
  func_0044AFE8(a0);
  return;
}
