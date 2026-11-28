typedef unsigned int u32;

extern void func_006568D8(void*, signed char);
void func_00127EB8(unsigned a0)
{
  unsigned t1, t4;
  t1 = *(unsigned *)((char *)a0 + 0x510);
  if (*(unsigned char *)((char *)t1 + 4) != 0) goto L3;
  t4 = (a0 + 0x800) + 0xBC;
  if ((int)*(short *)((char *)a0 + 0x508) > 0) goto L4;
  func_006568D8((void*)t4, 4);
L3:;
  return;
L4:;
  if (*(unsigned char *)((char *)a0 + 0x90C) == 0) goto L6;
  func_006568D8((void*)t4, 7);
  return;
L6:;
  if (*(unsigned char *)((char *)t1 + 5) == 6) goto L8;
  func_006568D8((void*)t4, 5);
  return;
L8:;
  *(unsigned char *)((char *)a0 + 0x920) = 1;
  func_006568D8((void*)t4, 2);
  return;
}
