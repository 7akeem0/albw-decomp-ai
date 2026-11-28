typedef unsigned int u32;

extern unsigned func_0066CB14(unsigned, unsigned);
void func_00444C14(unsigned a0)
{
  unsigned t1, t2, t3;
  t1 = a0 + 0x400;
  t2 = *(unsigned short *)((char *)t1 + 0xB8);
  t3 = a0;
  if (t2 != 0) {
    t3 = t2 + (-1);
    *(unsigned short *)((char *)t1 + 0xB8) = t3;
  }
  if (t2 != 0) {
    return;
  }
  if (*(unsigned char *)((char *)t3 + 0x4BB) >= 47u) {
    if (*(unsigned char *)((char *)t1 + 0xBD) != 0) {
      func_0066CB14(t3 + 0x74, 5);
    }
    return;
  }
  func_0066CB14(t3 + 0x74, 3);
  return;
}
