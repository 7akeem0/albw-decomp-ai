typedef unsigned int u32;



extern void func_002B0D7C(unsigned, unsigned, float, unsigned, unsigned);
void func_002AEA54(unsigned a0)
{
  unsigned t2;
  float s0, x1, x2;
  x1 = 0.30000001192092896f;
  t2 = *(unsigned char *)((char *)*(unsigned *)((char *)a0 + 0x34) + 0x895);
  if (t2 != 1) {
    x2 = x1;
    if (t2 == 4) {
      x2 = 0.15000000596046448f;
    }
    s0 = x2;
    if (t2 == 4) goto L4;
    s0 = x2;
    if (t2 != 5) goto L4;
  }
  s0 = 0.0f;
  L4:;
  func_002B0D7C(a0, 0x12, s0, 0xC, 0);
  return;
}
