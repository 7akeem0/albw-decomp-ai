struct BFlag { unsigned v; void change(unsigned m, bool b) { if (b) v |= m; else v &= ~m; } };
extern unsigned func_0010AA9C(void);
static unsigned getEnt(unsigned a0, unsigned idx)
{
  unsigned t3 = *(unsigned short *)((char *)a0 + 0x131A) & 1;
  return *(unsigned *)((char *)((a0 + ((t3 + (t3 << 1)) << 5)) + (idx << 2) + 0x1000) + 0xB0);
}
unsigned func_003DE9C4(unsigned a0, unsigned a1, bool a2, unsigned a3)
{
  unsigned t8, t9;
  if (func_0010AA9C() == 0) return 0;
  t8 = getEnt(a0, a1);
  *(bool *)((char *)t8 + 0x38) = a2;
  t9 = t8 + 4;
  if (!*(bool *)((char *)t8 + 0x38)) {
    *(unsigned char *)((char *)t9 + 0x35) = a3;
  }
  ((BFlag *)(t8))->change(0x20000, true);
  return 1;
}
