typedef unsigned int u32;

extern void func_003E6760(void);
extern unsigned func_00100118(unsigned, unsigned, unsigned, unsigned);
float func_0041E750(unsigned a0)
{
  unsigned t1;
  t1 = func_00100118(a0, (unsigned)func_003E6760, 4, 2);
  *(float *)((char *)t1 + 0x1C) = 0.0f;
  *(float *)((char *)t1 + 0x20) = 0.0f;
  *(unsigned *)((char *)t1 + 0x24) = 0;
  *(unsigned *)((char *)t1 + 0x28) = 0;
  *(unsigned char *)((char *)t1 + 0x2C) = 0;
  *(unsigned char *)((char *)t1 + 0x2D) = 0;
  *(unsigned char *)((char *)t1 + 0x2E) = 0;
  *(unsigned *)((char *)t1) = (-1);
  *(unsigned *)((char *)t1 + 4) = (-1);
  *(float *)((char *)t1 + 8) = 1.0f;
  *(float *)((char *)t1 + 0xC) = 1.0f;
  *(float *)((char *)t1 + 0x10) = 0.0f;
  *(float *)((char *)t1 + 0x14) = 0.0f;
  *(float *)((char *)t1 + 0x18) = 0.0f;
  return 0.0f;
}
