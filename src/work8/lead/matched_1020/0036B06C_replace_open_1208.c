typedef unsigned int u32;

extern char data_0070FB60[];
extern char data_007142C8[];
extern unsigned func_005568D4();
extern unsigned func_00666E8C(unsigned, unsigned);
extern unsigned func_0034C47C(unsigned, unsigned);
extern void func_0012C718(unsigned);
void func_0036B06C(unsigned a0)
{
  unsigned h901, k1, t1, t2, t5, t10, t12;
  unsigned t13, t14, t15, t18;
  k1 = (unsigned)data_0070FB60;
  t1 = *(unsigned *)((char *)k1);
  if (t1 != 0) {
    t2 = func_005568D4(t1);
    if (*(unsigned *)((char *)a0 + 0x68) != t2) {
      t12 = *(unsigned *)((char *)k1);
      t13 = func_005568D4(t12);
      t14 = *(unsigned *)((char *)a0 + 0x68);
      t15 = t14 - t13;
      h901 = (t15 ^ (unsigned)((int)t15 >> 0x1F)) - (unsigned)((int)t15 >> 0x1F);
      if ((int)h901 > 1) {
        func_00666E8C(a0 + 0x3C, 0);
      } else {
        *(unsigned *)((char *)a0 + 0x6C) = t14;
        t18 = func_005568D4(t12, t14);
        *(unsigned *)((char *)a0 + 0x68) = t18;
        func_00666E8C(a0 + 0x3C, 1);
      }
      func_0034C47C(*(unsigned *)((char *)a0 + 0x60), 0);
      return;
    }
  }
  t5 = *(unsigned *)((char *)*(unsigned *)((char *)data_007142C8) + 0x130);
  if ((*(unsigned char *)((char *)t5 + 0x74) & 4) == 0 && ((int)*(unsigned *)((char *)t5 + 0x50) > 1 || (int)*(unsigned *)((char *)a0 + 0x3C) > 0x3C)) {
    t10 = *(unsigned *)((char *)*(unsigned *)((char *)a0 + 0x64));
    if ((t10 != 0) && (*(unsigned char *)((char *)t10 + 0x44) != 1)) {
      return;
    }
    func_0012C718(a0);
    return;
  }
}
