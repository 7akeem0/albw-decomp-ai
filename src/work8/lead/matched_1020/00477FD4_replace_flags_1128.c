typedef unsigned int u32;

extern unsigned func_0066BE5C(unsigned, unsigned);
extern unsigned func_0066E7A0(unsigned, unsigned);
void func_00477FD4(unsigned a0, unsigned a1)
{
  unsigned t2, t3, t4;
  if ((int)*(unsigned *)((char *)a0 + 0xF0) >= 6) {
    t2 = *(signed char *)((char *)a0 + 0x30A);
    if (t2 < 20u) {
      t3 = a0 + 0x118;
    }
    t4 = t2;
    if (t2 < 20u) {
      t4 = t3 + (t2 << 2);
    }
    if (t2 < 20u) {
      func_0066BE5C(*(unsigned *)((char *)t4) + 0x38, 4);
      *(unsigned char *)((char *)a0 + 0x30A) = 0xFF;
    }
    func_0066E7A0(a0 + 0xF0, 5);
  }
  return;
}
