typedef unsigned int u32;



static inline unsigned float_bits(float x) { union { float f; unsigned u; } v; v.f = x; return v.u; }
extern char data_00706E20[];
extern unsigned func_0052FBA0(unsigned, unsigned);
extern unsigned func_0028AA74(unsigned, unsigned);
extern unsigned func_004D80EC(unsigned, unsigned, unsigned);
extern unsigned func_00521184(unsigned);
unsigned func_00163DD4(unsigned a0, unsigned a1)
{
  unsigned r0, t1, t5, t6, t7, t9, t11, t12;
  unsigned t13, t14;
  float x5, x6;
  t1 = *(unsigned *)((char *)a0 + 0x8F8);
  t5 = func_0052FBA0((*(unsigned *)((char *)data_00706E20) + 0x3D800) + 0x3BC, t1);
  if (t5 == 0) goto L6;
  t7 = t5;
  if (a1 == 0) goto L4;
  x5 = (*(float *)((char *)t7 + 0x3D0)) - (*(float *)((char *)a0 + 0x3D0));
  x6 = (*(float *)((char *)t7 + 0x3D8)) - (*(float *)((char *)a0 + 0x3D8));
  if ((int)0x40100000 <= (int)(float_bits((x5 * x5) + (x6 * x6)))) goto L4;
  t9 = func_0028AA74(t7, 0x40100000);
  r0 = t9;
  if (t9 != 0) {
    r0 = 1;
  }
  if (t9 != 0) goto L5;
L4:;
  t11 = *(unsigned *)((char *)a0 + 0x3E8);
  t12 = t7 + 0x3D0;
  t13 = a0 + 0x3D0;
  t14 = func_004D80EC(t13, t12, t11);
  *(unsigned *)((char *)a0 + 0x904) = t14;
  r0 = 0;
L5:;
  return r0;
L6:;
  t6 = func_00521184(a0);
  *(unsigned *)((char *)a0 + 0x904) = t6;
  return 0;
}
