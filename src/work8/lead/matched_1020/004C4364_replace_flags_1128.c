typedef unsigned int u32;

extern void func_004C4870(void);
extern void func_0052FD7C(unsigned, unsigned, unsigned);
extern void func_004C45C4(unsigned);
void func_004C4364(unsigned a0)
{
  unsigned k1, t4, t7;
  func_0052FD7C((a0 + 0x3D800) + 0x3BC, (unsigned)func_004C4870, 0);
  func_004C45C4(a0);
  k1 = 0;
  *(unsigned *)((char *)a0 + 0x3DBE8) = k1;
  *(unsigned *)((char *)a0 + 0x3DBE4) = k1;
  t4 = *(unsigned *)((char *)a0 + 0x18);
  if (t4 == 0) goto L2;
  ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t4) + 0x10))(t4);
  *(unsigned *)((char *)a0 + 0x18) = k1;
L2:;
  t7 = *(unsigned *)((char *)a0 + 0x1C);
  if (t7 == 0) goto L4;
  ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t7) + 0x10))(t7);
  *(unsigned *)((char *)a0 + 0x1C) = k1;
L4:;
  return;
}
