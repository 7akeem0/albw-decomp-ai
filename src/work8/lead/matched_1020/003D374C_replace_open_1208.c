typedef unsigned int u32;

extern void func_00108250(unsigned);
__svc(0x23) unsigned svc_23(void);
unsigned func_003D374C(unsigned a0)
{
  unsigned h901, k1, t4, t8, t10;
  unsigned t11, t15;
  func_00108250(a0 + 0x2C);
  a0 = a0 + 0x40;
  k1 = 0;
  if (*(unsigned *)((char *)a0) != 0) {
    svc_23();
    *(unsigned *)((char *)a0) = k1;
  }
  t4 = a0 + (-64);
  a0 = a0 + (-28);
  if (*(unsigned *)((char *)a0) != 0) {
    svc_23();
    *(unsigned *)((char *)a0) = k1;
  }
  t8 = t4 + 0x1C;
  h901 = t4 + 0x1C;
  if (*(unsigned *)((char *)h901) != 0) {
    svc_23();
    *(unsigned *)((char *)t8) = k1;
  }
  t10 = t8 + (-28);
  t11 = t10 + 0x10;
  if (*(unsigned *)((char *)t10 + 0x10) != 0) {
    svc_23();
    *(unsigned *)((char *)t11) = k1;
  }
  t15 = t10 + 8;
  if (*(unsigned *)((char *)t10 + 8) != 0) {
    svc_23();
    *(unsigned *)((char *)t15) = k1;
  }
  if (*(unsigned *)((char *)t10) != 0) {
    svc_23();
    *(unsigned *)((char *)t10) = k1;
  }
  return t10;
}
