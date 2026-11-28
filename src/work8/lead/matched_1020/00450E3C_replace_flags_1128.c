typedef unsigned int u32;

extern unsigned func_0066CEE0(unsigned, unsigned);
void func_00450E3C(unsigned a0)
{
  unsigned t1, t4, t5, t8, t11, t14;
  t1 = *(unsigned *)((char *)a0 + 0x138);
  t4 = ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t1) + 0x40))(t1);
  if (t4 == 0) {
    return;
  }
  t5 = *(unsigned *)((char *)a0 + 0x13C);
  t8 = ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t5) + 0x40))(t5);
  if (t8 == 0) {
    return;
  }
  *(unsigned *)((char *)a0 + 0x18) = *(unsigned *)((char *)a0 + 0x18) | 0x80;
  t11 = *(unsigned *)((char *)a0 + 0x138);
  t14 = ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t11) + 0x54))(t11);
  if (t14 != 0) {
    func_0066CEE0(a0 + 0x74, 0);
    return;
  }
  func_0066CEE0(a0 + 0x74, 3);
  return;
}
