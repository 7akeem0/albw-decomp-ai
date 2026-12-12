extern unsigned func_006568D8();
extern void func_0051D39C(unsigned, unsigned, unsigned);
void func_00127C14(unsigned a0)
{
  unsigned t3, t4, t5, t6, t7, t11, t13;
  unsigned t14;
  float x2, x3;
  x2 = (*(float *)((char *)a0 + 0x3D4)) - 0.05000000074505806f;
  t3 = (a0 + 0x800) + 0xBC;
  *(float *)((char *)a0 + 0x3D4) = x2;
  x3 = *(float *)((char *)(a0 + 0x800) + 0x104);
  int t2 = x2 <= x3;
  if (!t2) goto L3;
  *(float *)((char *)a0 + 0x3D4) = x3;
  ((unsigned (*)(unsigned, unsigned, float))func_006568D8)(t3, 8, x3);
  L2:;
  t11 = (a0 + 0x800) + 0x108;
  func_0051D39C(a0 + 0x3E8, 0, *(unsigned *)((char *)a0 + 0x908));
  t13 = *(unsigned *)((char *)t11);
  t14 = t13;
  if ((int)t13 > 0) {
    t14 = t13 + (-1);
    *(unsigned *)((char *)t11) = t14;
  }
  return;
  L3:;
  t4 = a0 + 0x8E0;
  t6 = *(unsigned *)((char *)t4 + 4);
  t5 = *(unsigned *)((char *)t4);
  t7 = t3;
  if (t6 > t5) {
    t7 = t5 + 1;
  } else {
  }
  if (t6 > t5) {
    *(unsigned *)((char *)a0 + 0x8E0) = t7;
  } else {
    func_006568D8(t7, 8, t6);
  }
  goto L2;
}
