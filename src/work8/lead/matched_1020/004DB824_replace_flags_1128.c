typedef unsigned int u32;

extern char bss_00775FD4[];
extern void func_004BC7BC(unsigned, unsigned, unsigned);
void func_004DB824(unsigned a0)
{
  unsigned t1, t2, t3;
  float x1, x2, x3, x4, x5, x6;
  t1 = a0 + 0x368;
  *(float *)((char *)a0 + 0x3AC) = (-1.0f);
  x1 = *(float *)((char *)bss_00775FD4);
  x2 = *(float *)((char *)(unsigned)bss_00775FD4 + 4);
  x3 = *(float *)((char *)(unsigned)bss_00775FD4 + 8);
  *(float *)((char *)t1) = x1;
  *(float *)((char *)t1 + 4) = x2;
  *(float *)((char *)t1 + 8) = x3;
  t2 = a0 + 0x3D0;
  x4 = *(float *)((char *)bss_00775FD4);
  x5 = *(float *)((char *)(unsigned)bss_00775FD4 + 4);
  x6 = *(float *)((char *)(unsigned)bss_00775FD4 + 8);
  *(float *)((char *)t2) = x4;
  *(float *)((char *)t2 + 4) = x5;
  *(float *)((char *)t2 + 8) = x6;
  t3 = a0 + 0x800;
  *(float *)((char *)t3 + 0x34) = 0.0f;
  func_004BC7BC(a0, t3, (unsigned)bss_00775FD4);
  return;
}
