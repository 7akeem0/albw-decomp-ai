typedef unsigned int u32;



extern char data_00709DF8[];
unsigned func_005400C4(void)
{
  unsigned t1, t2;
  t1 = *(unsigned *)((char *)data_00709DF8);
  t1 = t1 + 0x18;
  t2 = *(signed char *)((char *)t1);
  if (t2 == 24u) goto L4;
  if (t2 == 25u) goto L6;
  if (t2 == 26u) goto L8;
  goto L9;
L4:;
  if (*(unsigned *)((char *)t1 + 4) == 0) goto L10;
  goto L9;
L6:;
  if (*(unsigned *)((char *)t1 + 4) == 0) goto L10;
  goto L9;
L8:;
  if (*(unsigned *)((char *)t1 + 4) == 0) goto L10;
L9:;
  return 0;
L10:;
  return 1;
}
