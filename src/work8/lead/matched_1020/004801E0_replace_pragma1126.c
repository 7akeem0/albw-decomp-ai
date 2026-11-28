typedef unsigned int u32;



static inline unsigned float_bits(float x) { union { float f; unsigned u; } v; v.f = x; return v.u; }
extern char data_0070D858[];
extern unsigned func_0012C718(unsigned);
extern float func_00523958(unsigned);
extern void func_0023194C(unsigned, unsigned);
extern float func_00532B54(unsigned);
extern unsigned func_002317C0(unsigned, float);
unsigned func_004801E0(unsigned a0)
{
  unsigned r0, t1, t3, t4, t9;
  float x1, x5;
  t1 = *(unsigned *)((char *)data_0070D858);
  if (*(unsigned char *)((char *)t1 + 0x70) == 4) goto L5;
  t9 = (unsigned)*(signed char *)((char *)a0 + 0xD);
  if (t9 == 1) goto L4;
  r0 = t9;
  if (t9 != 3) goto L8;
  r0 = *(unsigned char *)((char *)a0 + 0xE);
  if (r0 != 3) goto L8;
L4:;
  return func_0012C718(a0);
L5:;
  x1 = func_00523958(t1);
  t3 = a0 + 0xA8;
  t4 = (unsigned)(int)((*(float *)((char *)a0 + 0xD0)) * x1);
  func_0023194C(t3, t4);
  r0 = float_bits(x1);
  if ((int)r0 < 0x3F400000) goto L8;
  x5 = func_00532B54(a0 + 0x9C);
  r0 = float_bits(x5);
  if ((int)r0 >= 0x3F800000) goto L8;
  return func_002317C0(a0 + 0x9C, 1.0f);
L8:;
  return r0;
}
