typedef unsigned int u32;

extern void func_002C0028(void);
extern void func_0010F1DC(unsigned, unsigned);
extern unsigned func_0049F434(unsigned, unsigned, unsigned);
void func_004B9660(unsigned a0, unsigned a1)
{
  unsigned t1;
  t1 = a0 + 0x58;
  func_0010F1DC(t1, *(unsigned *)((char *)t1 + 0xC) + a1);
  *(unsigned *)((char *)t1 + 8) = *(unsigned *)((char *)t1 + 8) + 1;
  func_0049F434(a0 + 0x58, *(unsigned *)((char *)a0 + 0x64), (unsigned)func_002C0028);
  return;
}
