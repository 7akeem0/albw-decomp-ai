typedef unsigned int u32;



extern unsigned func_00676500(unsigned, unsigned);
void func_0049BCB8(unsigned a0)
{
  unsigned r4, t1, t2, t3;
  r4 = a0;
  do {
    t1 = r4 + 0x1C;
    t2 = *(unsigned char *)((char *)r4 + 0x6C);
    t3 = func_00676500(t1, t2);
    if (*(unsigned *)((char *)r4 + 0x70) == t3) {
      return;
    }
    ((unsigned (*)(unsigned, unsigned))*(unsigned *)((char *)*(unsigned *)((char *)r4) + 0x3C))(r4, t3);
  } while (1);
}
