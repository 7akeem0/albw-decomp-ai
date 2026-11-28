typedef unsigned int u32;



extern char data_007111A8[];
extern unsigned func_003776F8(unsigned, unsigned, unsigned, unsigned);
void func_0028F270(unsigned a0, unsigned a1, unsigned a2, unsigned a3)
{
  unsigned k1, t1, t2, t3;
  t1 = *(short *)((char *)a0 + 0x42);
  k1 = (unsigned)data_007111A8;
  t2 = *(unsigned char *)((char *)k1 + (t1 << 4));
  if (t2 == 11u) {
    t3 = *(unsigned *)((char *)a0 + 0x48);
    if (t3 == 0) {
      return;
    }
    func_003776F8(t3, a1, a2, a3);
    return;
  }
}
