typedef unsigned int u32;



extern unsigned func_0054DDF4(unsigned, unsigned);
extern unsigned func_004FABDC(unsigned, unsigned, unsigned, unsigned);
void func_0026376C(unsigned a0)
{
  unsigned k1, t2, t3;
  t2 = *(unsigned *)((char *)a0 + 0x420);
  k1 = 0;
  *(unsigned char *)((char *)t2 + 0x22) = k1;
  t3 = func_0054DDF4(a0, k1);
  t2 = *(unsigned *)((char *)a0 + 0x420);
  *(unsigned short *)((char *)t2 + 0x30) = *(unsigned short *)((char *)t3);
  func_004FABDC(a0, 7, (-1), 0);
  *(float *)((char *)a0 + 0x3DC) = 0.0f;
  *(float *)((char *)a0 + 0x3E4) = 0.0f;
  *(unsigned char *)((char *)a0 + 0xA58) = k1;
  return;
}
