typedef unsigned int u32;

extern char ro_006DD750[];
extern unsigned func_002D5C70(void);
void func_002DADA4(unsigned a0, unsigned a1)
{
  unsigned t1, t3, t4, t5;
  t1 = func_002D5C70();
  *(unsigned *)((char *)t1) = (unsigned)ro_006DD750;
  *(unsigned *)((char *)t1 + 0x70) = 0;
  *(unsigned char *)((char *)t1 + 0x74) = 0;
  t3 = *(unsigned *)((char *)*(unsigned *)((char *)t1 + 0x3C));
  t1 = t1 + 0x78;
  *(unsigned *)((char *)t1) = t3;
  t4 = t1 + 4;
  *(float *)((char *)t4) = 0.0f;
  *(float *)((char *)t4 + 4) = 0.0f;
  *(float *)((char *)t4 + 8) = 0.0f;
  t5 = t4 + (-124);
  *(float *)((char *)t5 + 0x88) = 0.0f;
  *(float *)((char *)t5 + 0x8C) = 0.0f;
  *(float *)((char *)t5 + 0x90) = 0.0f;
  *(unsigned char *)((char *)t5 + 0x94) = 0;
  *(unsigned *)((char *)t5 + 0x98) = 0;
  return;
}
