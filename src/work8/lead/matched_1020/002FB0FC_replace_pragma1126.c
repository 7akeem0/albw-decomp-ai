typedef unsigned int u32;



extern char data_0070B458[];
extern void func_00115D70(unsigned, unsigned, float);
void func_002FB0FC(unsigned a0)
{
  unsigned lv[3];
  unsigned t1, t5, t6;
  t1 = a0 + 0x3DC;
  func_00115D70((unsigned)&lv[0], a0 + 0x374, 0.11999999731779099f);
  t5 = *(unsigned *)((char *)&lv[1]);
  t6 = *(unsigned *)((char *)&lv[2]);
  *(unsigned *)((char *)t1) = *(unsigned *)((char *)&lv[0]);
  *(unsigned *)((char *)t1 + 4) = t5;
  *(unsigned *)((char *)t1 + 8) = t6;
  *(unsigned *)((char *)a0 + 0x4FC) = *(unsigned *)((char *)(unsigned)data_0070B458 + 0x1C);
  return;
}
