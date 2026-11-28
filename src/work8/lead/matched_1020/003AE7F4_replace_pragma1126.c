typedef unsigned int u32;



extern char data_00712588[];
extern void func_002DF504(unsigned, unsigned);
void func_003AE7F4(unsigned a0, unsigned a1)
{
  unsigned t2, t17, t20;
  t2 = a0 + 0xCC;
  *(unsigned *)((char *)t2 + 4) = *(unsigned *)((char *)a1 + 4);
  *(unsigned *)((char *)t2 + 8) = *(unsigned *)((char *)a1 + 8);
  *(unsigned *)((char *)t2 + 0xC) = *(unsigned *)((char *)a1 + 0xC);
  *(unsigned *)((char *)t2 + 0x10) = *(unsigned *)((char *)a1 + 0x10);
  *(unsigned *)((char *)t2 + 0x14) = *(unsigned *)((char *)a1 + 0x14);
  *(unsigned *)((char *)t2 + 0x18) = *(unsigned *)((char *)a1 + 0x18);
  *(unsigned *)((char *)t2 + 0x1C) = *(unsigned *)((char *)a1 + 0x1C);
  *(unsigned *)((char *)t2 + 0x20) = *(unsigned *)((char *)a1 + 0x20);
  *(unsigned *)((char *)t2 + 0x24) = *(unsigned *)((char *)a1 + 0x24);
  *(unsigned *)((char *)t2 + 0x28) = *(unsigned *)((char *)a1 + 0x28);
  *(unsigned *)((char *)t2 + 0x30) = *(unsigned *)((char *)a1 + 0x30);
  *(unsigned char *)((char *)t2 + 0x34) = *(unsigned char *)((char *)a1 + 0x34);
  *(unsigned char *)((char *)t2 + 0x35) = *(unsigned char *)((char *)a1 + 0x35);
  *(unsigned char *)((char *)t2 + 0x36) = *(unsigned char *)((char *)a1 + 0x36);
  *(unsigned char *)((char *)t2 + 0x37) = *(unsigned char *)((char *)a1 + 0x37);
  t17 = *(unsigned char *)((char *)a1 + 0x38);
  *(unsigned char *)((char *)t2 + 0x38) = t17;
  *(unsigned *)((char *)a0 + 0x108) = *(unsigned *)((char *)a1 + 0x3C);
  t20 = *(unsigned *)((char *)*(unsigned *)((char *)a0) + 0x44);
  ((unsigned (*)(unsigned))t20)(a0);
  *(unsigned char *)((char *)a0 + 0x10C) = 1;
  func_002DF504(*(unsigned *)((char *)data_00712588), a0);
  return;
}
