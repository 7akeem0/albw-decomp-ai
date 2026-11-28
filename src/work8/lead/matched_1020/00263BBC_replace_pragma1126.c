typedef unsigned int u32;



extern unsigned func_004FABDC(unsigned, unsigned, unsigned, unsigned);
extern void func_004FB4E0(unsigned, float);
void func_00263BBC(unsigned a0)
{
  unsigned t1;
  t1 = *(unsigned *)((char *)a0 + 0x420);
  *(unsigned char *)((char *)t1 + 0x22) = 0;
  *(float *)((char *)a0 + 0x3DC) = 0.0f;
  *(float *)((char *)a0 + 0x3E4) = 0.0f;
  func_004FABDC(a0, 4, (-1), 0);
  func_004FB4E0(a0, 1.0f);
  return;
}
