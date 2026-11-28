typedef unsigned int u32;

extern unsigned func_001E43F8(unsigned, float);
extern unsigned func_001E43DC(unsigned, float);
extern unsigned func_00664884(unsigned, unsigned);
void func_0030426C(unsigned a0)
{
  if (*(unsigned *)((char *)a0 + 0x4C0) != 0) {
    ((unsigned (*)(unsigned, float))func_001E43F8)(a0, 1.0f);
    ((unsigned (*)(unsigned, float))func_001E43DC)(a0, 1.0f);
    func_00664884(a0 + 0x4C0, 2);
  }
  return;
}
