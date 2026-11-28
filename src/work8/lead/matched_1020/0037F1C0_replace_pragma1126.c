typedef unsigned int u32;



extern char ro_006939BC[];
extern unsigned func_00588BE4(unsigned);
extern unsigned func_005811E8(unsigned);
extern unsigned func_004A3788(unsigned);
extern void func_004F8638(unsigned, unsigned);
void func_0037F1C0(unsigned a0)
{
  unsigned t1, t2, t3, t5, t6, t7, t8, t11;
  unsigned t12, t13, t14, t17, t18, t19, t20, t23;
  unsigned t24, t25, t26;
  t1 = func_00588BE4(a0);
  t2 = (unsigned)ro_006939BC;
  t3 = *(unsigned *)((char *)t2);
  if (t1 == t3) {
    t5 = (a0 + 0x800) + 0x344;
    t6 = t5;
    t7 = func_005811E8(t5);
    if (t7 != 0) {
      t8 = t6;
      func_004A3788(t8);
    }
    t11 = (a0 + 0x800) + 0x33C;
    t12 = t11;
    t13 = func_005811E8(t11);
    if (t13 != 0) {
      t14 = t12;
      func_004A3788(t14);
    }
    t17 = (a0 + 0x800) + 0x354;
    t18 = t17;
    t19 = func_005811E8(t17);
    if (t19 != 0) {
      t20 = t18;
      func_004A3788(t20);
    }
    t23 = (a0 + 0x800) + 0x34C;
    t24 = t23;
    t25 = func_005811E8(t23);
    if (t25 != 0) {
      t26 = t24;
      func_004A3788(t26);
    }
  }
  *(unsigned char *)((char *)a0 + 0xB2C) = 0;
  func_004F8638(a0, (-1));
  return;
}
