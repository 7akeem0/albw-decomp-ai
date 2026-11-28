typedef unsigned int u32;



extern unsigned func_002C11E8(unsigned, unsigned, unsigned, unsigned);
extern unsigned func_0016898C(unsigned, unsigned, unsigned);
void func_00427940(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned lv[23];
  unsigned r0, r1, r2, t1, t2, t3, t4, t5;
  unsigned t7;
  t2 = a1;
  if (a1 >= 2) {
    t2 = 0;
  }
  t1 = *(unsigned *)((char *)a0 + 0x28);
  *(unsigned char *)((char *)a0 + 0x80) = t2;
  t3 = t1 != 0 ? 1 : 0;
  if (a2 == 0) goto L5;
  t7 = func_002C11E8((unsigned)&lv[0], t3, 0xA, 0);
  r0 = *(unsigned char *)((char *)a0 + 0x80);
  r2 = *(unsigned *)((char *)a0 + 0x4C);
  r1 = t7;
  if (r2 <= r0) goto L3;
  L2:;
  r2 = *(unsigned *)((char *)a0 + 0x54);
  r0 = *(unsigned *)((char *)r2 + (r0 << 2));
  goto L4;
  L3:;
  r0 = 0;
  L4:;
  func_0016898C(r0, r1, r2);
  *(unsigned char *)((char *)a0 + 0x81) = *(unsigned char *)((char *)a0 + 0x81) & (-3);
  return;
  L5:;
  t4 = func_002C11E8((unsigned)&lv[0], t3, 0, 0);
  t5 = *(unsigned char *)((char *)a0 + 0x80);
  r2 = *(unsigned *)((char *)a0 + 0x4C);
  r1 = t4;
  if (r2 <= t5) goto L3;
  r0 = t5;
  r1 = t4;
  goto L2;
}
