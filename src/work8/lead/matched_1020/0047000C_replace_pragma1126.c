typedef unsigned int u32;



extern char data_00709DF8[];
extern char data_00712F70[];
extern void func_001B6D40(unsigned);
extern void func_0014B1D4(unsigned, unsigned, unsigned);
extern void func_0012C718(unsigned);
extern void func_004277DC(unsigned);
void func_0047000C(unsigned a0)
{
  unsigned r0, r5, r6, t2, t4, t5, t9, t12;
  func_001B6D40(a0);
  t2 = *(unsigned *)((char *)data_00712F70);
  if (t2 != 0) {
    func_0014B1D4(t2, 0, 1);
  }
  t4 = *(unsigned *)((char *)data_00709DF8);
  if (t4 != 0) {
    t5 = 1;
    *(unsigned char *)((char *)t4 + 0x65) = t5;
  }
  r0 = *(unsigned *)((char *)a0 + 0x4C);
  r6 = *(unsigned *)((char *)a0 + 0x54);
  r5 = a0;
  goto L4;
  L3:;
  t12 = t9;
  func_0012C718(t12);
  r0 = *(unsigned *)((char *)(t9 + r6) + 4);
  L4:;
  t5 = *(unsigned *)((char *)r5 + 0x54);
  t9 = r0 - r6;
  r0 = r5 + 0x48;
  r0 = r0 - t5;
  if (t9 != r0) goto L3;
  *(unsigned *)((char *)r5 + 0x18) = *(unsigned *)((char *)r5 + 0x18) & (-129);
  func_004277DC(*(unsigned *)((char *)r5 + 0x98));
  return;
}
