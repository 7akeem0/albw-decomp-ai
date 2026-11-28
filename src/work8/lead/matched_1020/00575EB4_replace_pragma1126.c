typedef unsigned int u32;



extern char data_00709DF8[];
unsigned func_00575EB4(unsigned a0)
{
  unsigned r0, t1, t2, t4, t5, t6, t7;
  t1 = *(unsigned *)((char *)data_00709DF8);
  t2 = *(unsigned *)((char *)t1 + 0x1C);
  t1 = (unsigned)*(signed char *)((char *)t1 + 0x18);
  t4 = t1 + (-2);
  t5 = t4;
  if (t4 > 3) {
    t5 = t1 + (-22);
  }
  if ((t4 > 3) && (t5 > 1)) {
    t6 = t1 + (-24);
  }
  if (((t4 <= 3) || (t5 <= 1)) || (t6 <= 2)) goto L11;
  if (t1 == 0) goto L4;
  if (t1 == 1) goto L9;
  goto L10;
L4:;
  if ((t2 == 33u) || (t2 == 37u)) goto L11;
  if ((t2 == 38u) || (t2 == 40u)) goto L11;
  if ((t2 == 41u) || (t2 == 42u)) goto L11;
  if ((t2 == 43u) || (t2 == 44u)) goto L11;
  goto L10;
L9:;
  if (t2 == 38u) goto L11;
L10:;
  t7 = *(unsigned char *)((char *)a0 + 0xD9);
  r0 = t7;
  if (t7 == 0) {
    r0 = 1;
  }
  if (t7 == 0) goto L12;
L11:;
  r0 = 0;
  L12:;
  return r0;
}
