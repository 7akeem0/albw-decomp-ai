typedef unsigned int u32;

extern char data_00709D28[];
extern void func_004A8304(unsigned, unsigned);
extern void func_004A7F00(unsigned, unsigned, unsigned);
void func_004BDEE8(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned h901, k1, r0, r1, r2, t1, t2, t3;
  t1 = *(unsigned char *)((char *)a0 + 0x85A);
  k1 = (unsigned)data_00709D28;
  t2 = t1;
  if (t1 == 0) {
    t2 = *(unsigned *)((char *)a0 + 0x86C);
  }
  t3 = *(unsigned *)((char *)k1);
  r2 = a2;
  if (t1 == 0) {
    r2 = 3;
  }
  r1 = t2;
  r0 = t3;
  if (t1 != 0) {
    if (t2 != 3) goto L4;
    func_004A8304(t3, *(unsigned *)((char *)a0 + 0x86C));
    h901 = a0;
    r1 = *(unsigned *)((char *)h901 + 0x86C);
    r0 = *(unsigned *)((char *)k1);
    r2 = 3;
  }
  func_004A7F00(r0, r1, r2);
  L4:;
  *(unsigned char *)((char *)a0 + 0x85A) = 1;
  return;
}
