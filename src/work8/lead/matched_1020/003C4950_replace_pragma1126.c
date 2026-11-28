typedef unsigned int u32;



extern void func_00231ED0(unsigned);
extern unsigned func_00549C10(unsigned, unsigned);
extern void func_0048E128(unsigned, unsigned, unsigned, unsigned);
void func_003C4950(unsigned a0, unsigned a1)
{
  unsigned t1, t4;
  t1 = *(unsigned *)((char *)a1);
  if (t1 != 2) {
    if (t1 != 3) {
      return;
    }
    t1 = *(unsigned *)((char *)a0 + 0x1EC);
    func_00231ED0(t1);
    return;
  }
  t1 = *(unsigned *)((char *)a0 + 0x1EC);
  t4 = *(unsigned *)((char *)*(unsigned *)((char *)t1));
  t1 = ((unsigned (*)(unsigned, unsigned, unsigned, unsigned))t4)(t1, 1, 1, 1);
  ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t1) + 0x14))(t1);
  t1 = *(unsigned *)((char *)a0 + 0x1EC);
  *(unsigned char *)((char *)t1 + 0x93) = *(unsigned *)((char *)a1) != 0 ? 0 : 1;
  t1 = *(unsigned *)((char *)a0 + 0x1EC);
  *(unsigned char *)((char *)t1 + 0x92) = 5;
  t1 = *(unsigned *)((char *)a0 + 0x1EC);
  t1 = func_00549C10(t1, 5);
  func_0048E128(a0, t1, 2, 0xF);
  return;
}
