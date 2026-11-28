typedef unsigned int u32;



extern unsigned long long func_00110710(unsigned, unsigned, unsigned);
void func_004A4574(unsigned a0, unsigned a1)
{
  unsigned long long w_t6;
  unsigned t1, t2, t3, t7;
  float x4;
  t1 = *(unsigned *)((char *)a0 + 0x1C);
  t1 = t1 + 8;
  t2 = *(unsigned *)((char *)t1);
  t3 = *(unsigned *)((char *)t1 + 4);
  w_t6 = func_00110710(a1, (unsigned)(*(float *)((char *)(t2 > 1 ? (t3 + 0x38) : t3) + 0x20)), a1);

  t7 = t3;
  if (t2 > 1) {
    t7 = t3 + 0x38;
  }
  x4 = (float)((unsigned)(w_t6 >> 32));
  *(float *)((char *)t7 + 0x14) = x4;
  *(float *)((char *)*(unsigned *)((char *)t7 + 0x10) + 0x10) = x4;
  return;
}
