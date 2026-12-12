typedef unsigned int u32;
#pragma diag_suppress 513,144,167,147,120,191,1293,174,177,550,940,1,186,111,68,1296,230,1295,2523
#pragma diag_warning 188

extern char data_0070D7D0[];
extern char data_00712538[];
extern void func_0058FB38(unsigned, unsigned, unsigned);
extern unsigned func_00689794(unsigned, unsigned, unsigned);
extern unsigned func_001E1064(unsigned, unsigned, unsigned);
extern unsigned func_00494104(unsigned, unsigned, unsigned);
extern unsigned func_0011E898(unsigned, unsigned);
extern unsigned func_0011EAA4(unsigned, unsigned);
struct G7_0030A0A4_lv {
    unsigned char p0[80];
    unsigned f80;
    unsigned char f84;
    unsigned char p85[3];
    G7_0030A0A4_lv(unsigned a0, unsigned char a1) { f80 = a0; f84 = a1; }
};
static void clearStatus(unsigned self);
void func_0030A0A4(unsigned a0, unsigned a1)
{
  unsigned k1, t2, t6, t7, t8, t9, t13;
  unsigned t14, t21, t22, t23, t24, t25, t26, t27;
  k1 = 0;
  *(unsigned char *)((char *)a0 + 0x90) = k1;
  *(unsigned short *)((char *)a0 + 0xEC) = k1;
  *(unsigned short *)((char *)a0 + 0xEE) = k1;
G7_0030A0A4_lv lv(k1, 2);
  func_0058FB38(*(unsigned *)((char *)((unsigned)data_0070D7D0)), (unsigned)((char *)&lv + 80), a1);
  t2 = *(unsigned *)((char *)((char *)&lv + 80));
  ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t2) + 8))(t2);
  func_00689794((unsigned)&lv, (unsigned)"%s.msbf", *(unsigned *)((char *)t2 + 4));
  t6 = *(signed char *)((char *)((char *)&lv + 84));
  t7 = *(unsigned *)((char *)data_00712538);
  t8 = func_001E1064(t7, (unsigned)&lv, t6);
  t9 = *(unsigned *)((char *)t8 + 0x14);
  *(unsigned *)((char *)a0 + 0xE8) = t9;
  t13 = func_00494104(a0, t9, *(unsigned *)((char *)*(unsigned *)((char *)*(unsigned *)((char *)((unsigned)data_0070D7D0)) + 0x64) + 0x10));
  if (t13 != 0) {
    t14 = 1;
    *(unsigned char *)((char *)a0 + 0xD9) = t14;
  }
  clearStatus(a0);
  if (*(unsigned *)((char *)a0 + 0xE8) == 0) goto L3;
  ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a1) + 8))(a1);
  if (*(unsigned *)((char *)a1 + 4) == 0) goto L3;
  ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a1) + 8))(a1);
  t21 = *(unsigned *)((char *)a1 + 4);
  t22 = *(unsigned *)((char *)a0 + 4);
  t23 = func_0011E898(t22, t21);
  t24 = (unsigned short)t23;
  *(unsigned short *)((char *)a0 + 0xEC) = t24;
  *(unsigned short *)((char *)a0 + 0xEE) = t24;
  t25 = *(unsigned *)((char *)a0 + 8);
  t26 = t25 > t24 ? *(unsigned *)((char *)a0 + 4) : 0;
  t27 = t26;
  if (t25 > t24) {
    t27 = func_0011EAA4(t26, t24);
  }
  *(unsigned *)((char *)a0 + 0xF0) = t27;
L3:;
  *(unsigned char *)((char *)a0 + 0xDD) = k1;
  return;
}
static void clearStatus(unsigned self)
{
  *(unsigned char *)((char *)self + 0x138) = 0xFF;
  *(unsigned char *)((char *)self + 0xDA) = 0;
  *(unsigned char *)((char *)self + 0xDB) = 0;
}
