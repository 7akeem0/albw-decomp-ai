typedef unsigned int u32;



extern unsigned func_003AB994(unsigned, unsigned);
extern unsigned func_003AB8DC(unsigned, unsigned);
extern unsigned func_00397400(unsigned, unsigned);
extern void func_00169A80(unsigned);
extern void func_00168E9C(unsigned, unsigned, unsigned);
extern unsigned func_00397B84(unsigned);
void func_00397AF8(unsigned a0)
{
  unsigned r1, t12, t13;
  if (*(unsigned char *)((char *)*(unsigned *)((char *)a0 + 0x38) + 0x30) == 0) {
    if (*(unsigned char *)((char *)*(unsigned *)((char *)a0 + 0x3C) + 0x30) == 0) {
      func_003AB994(a0, *(unsigned *)((char *)a0 + 0x34));
    }
  }
  func_003AB8DC(a0, *(unsigned *)((char *)a0 + 0x34));
  r1 = *(unsigned *)((char *)a0 + 0x38);
  if (*(unsigned char *)((char *)r1 + 0x30) == 0) {
    r1 = *(unsigned *)((char *)a0 + 0x3C);
    if (*(unsigned char *)((char *)r1 + 0x30) == 0) goto L6;
  }
  func_00397400(a0, r1);
  L6:;
  func_00169A80(*(unsigned *)((char *)a0 + 0x40));
  t12 = *(unsigned *)((char *)a0 + 0x40);
  t13 = *(unsigned *)((char *)a0 + 0x34);
  func_00168E9C(t12, t13, 0);
  func_00397B84(a0);
  return;
}
