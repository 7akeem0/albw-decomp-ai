typedef unsigned int u32;

extern unsigned func_00392E48(unsigned, unsigned, unsigned, unsigned);
extern unsigned func_00520ED8(unsigned);
extern unsigned func_00520FF8(unsigned);
extern void func_00661480(unsigned, signed char);
extern unsigned func_00521074(unsigned);
extern unsigned func_00521064(unsigned);
void func_00288510(unsigned a0)
{
  unsigned t3, t4, t5, t7, t9, t11, t12;
  unsigned t13, t16;
  t3 = *(unsigned *)((char *)((a0 + 0x400) + 0x134));
  t4 = *(unsigned *)((char *)((a0 + 0x400) + 0x134) + 4);
  if (t3 < t4) {
    t5 = t3 + 1;
    *(unsigned *)((char *)a0 + 0x534) = t5;
  }
  if (t3 >= t4) {
    t7 = (a0 + 0x400) + 0xDC;
    if ((*(float *)((char *)a0 + 0x3D4)) <= (*(float *)((char *)a0 + 0xC))) {
      t9 = func_00392E48(a0 + 0x3D0, 1, 0, 0);
      if (t9 == 0) goto L7;
    }
    t11 = func_00520ED8(a0);
    if (t11 == 0) goto L9;
    t16 = func_00520FF8(a0);
    if (t16 == 0) goto L8;
    func_00661480(t7, 5);
  }
  L6:;
  return;
  L7:;
  func_00661480(t7, 6);
  return;
  L8:;
  func_00661480(t7, 3);
  return;
  L9:;
  t12 = func_00521074(a0);
  if (t12 != 0) goto L8;
  t13 = func_00521064(a0);
  if (t13 == 0) goto L6;
  if (*(unsigned char *)((char *)a0 + 0x4E0) == 6) goto L6;
  func_00661480(t7, 0);
  return;
}
