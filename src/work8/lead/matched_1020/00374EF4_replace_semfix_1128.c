extern char data_0070FB60[];
extern void func_004FA8A0(unsigned);
extern void func_00290320(unsigned, int);
extern void func_00291A38(unsigned, unsigned, float);
extern void func_00291FE0(unsigned, unsigned, float);

unsigned func_00374EF4(unsigned a0, unsigned a1)
{
  unsigned t1 = *(unsigned *)((char *)a1 + 0x2C);
  if (t1 != 0) {
    switch (*(signed char *)((char *)t1 + 1)) {
      case 9:
        func_004FA8A0(a1);
        break;
      case 5:
        func_00290320(*(unsigned *)data_0070FB60, -*(short *)(*(unsigned *)((char *)a0 + 0x3A0)));
        break;
      case 8:
        func_00291A38(*(unsigned *)data_0070FB60, a0 + 0x3D0, 0.3f);
        break;
      case 14:
        func_00291FE0(*(unsigned *)data_0070FB60, a0 + 0x3D0, 0.3f);
        break;
    }
  }
  return 0;
}
