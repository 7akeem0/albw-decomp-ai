typedef unsigned int u32;

extern unsigned func_00663954();
void func_002CEF40(unsigned a0, unsigned a1)
{
  unsigned t2;
  t2 = (a0 + 0x400) + 0xC;
  if (a1 != 0) {
    if (a1 == 1) goto L8;
    if (a1 == 2) goto L9;
    if (a1 == 3) {
      if (*(unsigned *)((char *)a0 + 0x43C) == 0) goto L10;
      func_00663954(t2, 7);
    }
    return;
  }
  func_00663954(t2, 9);
  return;
  L8:;
  func_00663954(t2, 0xA);
  return;
  L9:;
  func_00663954(t2, 0xB);
  return;
  L10:;
  func_00663954(t2, 0, t2);
  return;
}
