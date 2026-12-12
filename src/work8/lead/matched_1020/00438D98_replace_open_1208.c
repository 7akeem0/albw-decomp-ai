typedef unsigned int u32;

extern unsigned func_0066C2E0(unsigned, unsigned);
void func_00438D98(unsigned a0)
{
  unsigned t2;
  t2 = a0 + 0x100;
  if (*(unsigned char *)((char *)a0 + 0x1B2) == 0) goto L4;
  if ((int)*(short *)((char *)t2 + 0xB0) >= 0) goto L3;
  L2:;
  func_0066C2E0(a0 + 0xC8, 4);
  return;
  L3:;
  func_0066C2E0(a0 + 0xC8, 5);
  return;
  L4:;
  if (*(unsigned char *)((char *)*(unsigned *)((char *)a0 + 0x1A4) + 0x5F) != 0) goto L2;
  if (*(unsigned char *)((char *)*(unsigned *)((char *)a0 + 0x1A8) + 0x5F) != 0) goto L3;
  if (*(unsigned char *)((char *)*(unsigned *)((char *)a0 + 0x1AC) + 0x5F) != 0) goto L2;
  return;
}
