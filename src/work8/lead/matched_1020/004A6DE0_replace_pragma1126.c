typedef unsigned int u32;



extern unsigned func_001118B8(unsigned);
extern unsigned func_00110DDC(unsigned, unsigned);
void func_004A6DE0(unsigned a0, unsigned a1)
{
  unsigned k1, t2, t4, t6;
  if (a1 != 0) {
    t2 = func_001118B8(a0 + 8);
    if (t2 != 0) {
      func_00110DDC(a0 + 0x44, 0);
    }
  }
  t4 = *(unsigned *)((char *)a0 + 0x20);
  k1 = 0;
  if (t4 != 0) {
    t6 = *(unsigned *)((char *)*(unsigned *)((char *)a0 + 0x1C) + 0x10);
    ((unsigned (*)(unsigned, unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t6) + 4))(t6, t4);
    *(unsigned *)((char *)a0 + 0x20) = k1;
  }
  *(unsigned *)((char *)a0 + 0x1C) = k1;
  *(unsigned char *)((char *)a0 + 0x24) = k1;
  return;
}
