typedef unsigned int u32;



extern char data_0070FB60[];
extern unsigned func_001DBE44(unsigned, unsigned, unsigned, float);
void func_0029BFC8(unsigned a0)
{
  unsigned lv[3];
  unsigned t2;
  *(unsigned char *)((char *)a0 + 0xE9) = 0;
  *(float *)((char *)&lv[0]) = 1000.0f;
  *(float *)((char *)&lv[1]) = 1000.0f;
  *(float *)((char *)&lv[2]) = 1000.0f;
  t2 = (unsigned)&lv[0];
  func_001DBE44(*(unsigned *)((char *)data_0070FB60), t2, 0, 1000.0f);
  return;
}
