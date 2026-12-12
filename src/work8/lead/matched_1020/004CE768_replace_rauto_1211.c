extern char data_0070B928[];
extern void func_001B8048(unsigned, unsigned, unsigned);
extern unsigned func_001B7F54(unsigned, unsigned);
void func_004CE768(unsigned a0, unsigned a1)
{
  unsigned k1, r4, r5, r7, r8, t1, t4, t5;
  unsigned t10;
  t1 = *(unsigned *)((char *)a0 + 0x164);
  if (a1 == ((t1 & 0x1000) >> 0xC)) {
    return;
  }
  if (a1 == 0) {
    t4 = t1 & (-4097);
    *(unsigned *)((char *)a0 + 0x164) = t4;
  }
  if (a1 == 0) {
    return;
  }
  t5 = t1 | 0x1000;
  *(unsigned *)((char *)a0 + 0x164) = t5;
  if ((t5 & 0x2000000) == 0) {
    return;
  }
  r8 = *(unsigned *)((char *)a0 + 0x13C);
  k1 = 0;
  r5 = *(unsigned *)((char *)data_0070B928);
  r7 = a0;
  r4 = k1;
  do {
    int t6 = r5 + 0x10;
    t10 = t6 + ((r4 * 0x1707) << 2);
    func_001B8048(t10, r7, r8);
    func_001B7F54(t10, r8);
    r4 = r4 + 1;
  } while ((int)r4 < 2);
  return;
}
