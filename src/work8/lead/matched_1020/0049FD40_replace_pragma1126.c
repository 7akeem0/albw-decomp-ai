typedef unsigned int u32;



extern unsigned func_0048FCD4(unsigned);
extern unsigned func_00580850(unsigned);
extern void func_0010C0B8(unsigned);
extern void func_00490AB8(unsigned, unsigned);
extern void func_0049F9B0(unsigned, unsigned, unsigned);
extern void func_0010EEE0(unsigned);
void func_0049FD40(unsigned a0)
{
  unsigned t2, t3, t4, t6, t8, t15;
  func_0048FCD4(a0);
  t2 = func_00580850(a0);
  t3 = t2 + 4;
  t4 = t3;
  func_0010C0B8(t3);
  t6 = *(unsigned *)((char *)a0 + 0x10);
  t8 = t6;
  if (t6 != 0) {
    t8 = *(unsigned *)((char *)t6 + 0x10);
  }
  if (*(unsigned char *)((char *)a0 + 0x61) != 0) {
    if (t8 != 0) {
      t15 = ((unsigned (*)(unsigned, unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t8) + 0x50))(t8, 0xF);
      func_00490AB8(t15, a0 + 0x15C);
    } else {
      func_0049F9B0(a0, 0xF, a0 + 0x15C);
    }
  } else {
    func_0049F9B0(a0, 0xE, a0 + 0x15C);
  }
  func_0010EEE0(t4);
  return;
}
