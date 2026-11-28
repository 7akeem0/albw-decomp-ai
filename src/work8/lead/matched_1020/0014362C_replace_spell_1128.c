typedef unsigned int u32;

extern void func_004D8AEC(unsigned, unsigned, unsigned);
extern unsigned func_004CEAF0(unsigned);
extern void func_001512B4(unsigned, unsigned);
void func_0014362C(unsigned a0)
{
  unsigned t2, t3, t9, t16;
  t2 = *(unsigned *)((char *)a0 + 0x46C);
  t3 = (a0 + 0x400) + 0x6C;
  *(unsigned *)((char *)t2 + 0x164) = *(unsigned *)((char *)t2 + 0x164) | 0x40000000;
  func_004D8AEC(t2 + 0x80, *(unsigned *)((char *)a0 + 0x3E8), a0 + 0x3D0);
  t9 = *(unsigned *)((char *)t3);
  *(unsigned *)((char *)t9 + 0x164) |= 0x40000000;
  *(float *)((char *)t9 + 0x74) = *(float *)((char *)a0 + 0x448);
  *(float *)((char *)t9 + 0x78) = *(float *)((char *)a0 + 0x44C);
  *(float *)((char *)t9 + 0x7C) = *(float *)((char *)a0 + 0x450);
  func_004CEAF0(*(unsigned *)((char *)t3));
  t16 = *(unsigned *)((char *)a0 + 0x48C);
  if (t16 != 0) {
    func_001512B4(t16, a0 + 0x3D0);
    return;
  }
  return;
}
