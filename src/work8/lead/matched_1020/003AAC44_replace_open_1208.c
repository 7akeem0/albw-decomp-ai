typedef unsigned int u32;

extern char data_0070C8E0[];
extern unsigned func_005822A0(unsigned, unsigned, unsigned);
extern void func_004AD9E8(unsigned, unsigned, unsigned, unsigned);
extern unsigned func_003AACF4(unsigned, unsigned);
extern void func_004D8AEC(unsigned, unsigned, unsigned);
extern void func_004CEAF0(unsigned);
void func_003AAC44(unsigned a0)
{
  unsigned h901, h902, t1, t2, t3, t4, t5, t6;
  unsigned t7, t8, t9, t10, t11, t12, t13, t14;
  unsigned t15, t16, t17, t19;
  t1 = a0 + 0x500;
  t2 = *(unsigned char *)((char *)t1 + 0xB8);
  h901 = a0 + 0x34;
  t3 = *(unsigned char *)((char *)h901);
  t4 = *(unsigned *)((char *)data_0070C8E0);
  t5 = *(unsigned short *)((char *)a0 + 0x36);
  if (t2 != 0) {
    t7 = func_005822A0(t4, t5, t3);
    if (t7 == 0) goto L5;
    t8 = *(unsigned char *)((char *)t1 + 0xB7);
    t9 = *(unsigned char *)((char *)a0 + 0x34);
    t10 = *(unsigned short *)((char *)a0 + 0x36);
    t12 = t8 == 0 ? 1 : 0;
    t11 = *(unsigned *)((char *)data_0070C8E0);
    func_004AD9E8(t11, t10, t9, t12);
  } else {
    t6 = func_005822A0(t4, t5, t3);
    if (t6 != 0) {
      *(unsigned char *)((char *)a0 + 0x42C) = 1;
      func_003AACF4(a0, 1);
    }
  }
  L5:;
  t13 = *(unsigned *)((char *)a0 + 0x41C);
  t14 = a0 + 0x3D0;
  t15 = *(unsigned *)((char *)t13 + 0x164);
  t16 = t15 | 0x40000000;
  *(unsigned *)((char *)t13 + 0x164) = t16;
  t17 = *(unsigned *)((char *)a0 + 0x3E8);
  func_004D8AEC((t13 + 0x80), t17, t14);
  h902 = a0;
  t19 = *(unsigned *)((char *)h902 + 0x41C);
  func_004CEAF0(t19);
  return;
}
