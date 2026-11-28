typedef unsigned int u32;



extern unsigned func_00562280(unsigned, unsigned, unsigned);
unsigned func_00561F74(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned k1, r3, t2, t5, t6;
  r3 = 0;
  if (*(unsigned char *)((char *)a0) == 0) goto L8;
  t2 = *(unsigned char *)((char *)a0 + 1);
  if (t2 == 0) goto L4;
  if (t2 == 1) goto L6;
  goto L7;
L4:;
  if (*(unsigned char *)((char *)a0 + 2) == 0) goto L10;
  goto L7;
L6:;
  if (*(unsigned char *)((char *)a0 + 2) == 1) goto L10;
L7:;
  r3 = 1;
L8:;
  k1 = 0xF0040;
  *(unsigned *)((char *)a1) = r3;
  *(unsigned *)((char *)a1 + 4) = k1;
  t5 = a1 + 8;
  t6 = a0;
  if (a2 == 0) {
    t6 = t5;
  }
  if (a2 == 0) goto L11;
  return func_00562280(*(unsigned *)((char *)t6 + 4) + 0x7C, t5, 1);
L10:;
  r3 = 2;
  goto L8;
L11:;
  return t6;
}
