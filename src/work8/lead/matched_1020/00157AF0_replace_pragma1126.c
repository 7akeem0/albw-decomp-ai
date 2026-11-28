typedef unsigned int u32;



extern unsigned func_004FABDC(unsigned, unsigned, unsigned, unsigned);
void func_00157AF0(unsigned a0)
{
  unsigned t1, t2, t3;
  float x1;
  t1 = a0;
  t2 = *(unsigned *)((char *)a0 + 0x420);
  t3 = 1;
  x1 = 0.0f;
  *(unsigned char *)((char *)t2 + 0x22) = t3;
  *(float *)((char *)t1 + 0x3DC) = x1;
  *(float *)((char *)t1 + 0x3E4) = x1;
  if (*(unsigned *)((char *)t1 + 0x3E8) < 2147483648u) {
    func_004FABDC(t1, 7, 0, 0);
  } else {
    func_004FABDC(t1, 4, 0, 0);
  }
  *(unsigned *)((char *)t1 + 0xA34) = 0;
  return;
}
