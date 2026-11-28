typedef unsigned int u32;



extern char data_00709F30[];
extern char data_007142C8[];
extern unsigned func_0023DCD8(unsigned);
extern unsigned func_004C6D4C(unsigned, unsigned, unsigned);
void func_0023E054(unsigned a0)
{
  unsigned t2, t3, t4, t8, t9;
  func_0023DCD8(a0);
  t2 = *(unsigned *)((char *)data_00709F30);
  if (t2 != 0) {
    t3 = (unsigned)*(short *)((char *)a0 + 0x2C);
    t4 = t2;
    func_004C6D4C(t4, t3, t2);
  }
  t8 = *(unsigned *)((char *)*(unsigned *)((char *)*(unsigned *)((char *)data_007142C8) + 0x12C) + 0x28);
  if (t8 != 0) {
    t9 = 1;
  }
  *(unsigned *)((char *)a0 + 0x7D4) = t8;
  if (t8 != 0) {
    *(unsigned char *)((char *)t8 + 0xE) = t9;
  }
  return;
}
