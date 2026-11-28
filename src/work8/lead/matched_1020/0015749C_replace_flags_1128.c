typedef unsigned int u32;

extern unsigned func_00657FA0();
void func_0015749C(unsigned a0)
{
  unsigned t1, t4, t8;
  t1 = *(unsigned *)((char *)a0 + 0x510);
  if (*(unsigned char *)((char *)t1 + 4) != 0) {
    return;
  }
  t4 = (a0 + 0x800) + 0xBC;
  if ((int)*(short *)((char *)a0 + 0x508) <= 0) {
    func_00657FA0(t4, 0xA, t4);
    return;
  }
  if (*(unsigned char *)((char *)t1 + 5) == 3) goto L6;
  L5:;
  func_00657FA0(t4, 3, t4);
  return;
  L6:;
  t8 = *(signed char *)((char *)(a0 + 0x800) + 0xC1);
  if (t8 != 5) {
    if ((t8 != 0) && (t8 != 1)) goto L5;
    func_00657FA0(t4, 1);
    return;
  }
  func_00657FA0(t4, 6, t4);
  return;
}
