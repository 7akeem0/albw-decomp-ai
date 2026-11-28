typedef unsigned int u32;



extern char data_0070C8E0[];
extern void * func_00581C5C(unsigned);
extern unsigned func_0051E300(void *);
extern void func_0012C85C(void *, unsigned);
void func_0043B9B0(unsigned a0)
{
  unsigned r0, r5, r6, t9, v1;
  r0 = *(unsigned char *)((char *)a0 + 0x8C);
  if (r0 != 0) {
    r0 = *(unsigned *)((char *)data_0070C8E0);
    if (r0 == 0) {
      return;
    }
    v1 = *(unsigned char *)((char *)a0 + 0xD);
    if (v1 == 0) {
      v1 = *(unsigned char *)((char *)a0 + 0xE);
      if (v1 == 0) {
        r0 = (unsigned)func_00581C5C(r0);
        if (r0 != 0) {
          *(unsigned char *)((char *)a0 + 0xE) = 1;
          *(unsigned char *)((char *)a0 + 0x8C) = 0;
        }
      }
    }
  }
  r0 = *(unsigned *)((char *)a0 + 0x4C);
  r6 = *(unsigned *)((char *)a0 + 0x54);
  r5 = a0;
  while (v1 = *(unsigned *)((char *)r5 + 0x54), t9 = r0 - r6, r0 = r5 + 0x48, r0 = r0 - v1, t9 != r0) {
    r0 = func_0051E300((void *)(t9));
    if (r0 != 0) {
      r0 = *(unsigned *)((char *)t9);
      v1 = *(unsigned *)((char *)r0 + 0xC);
      ((unsigned (*)(unsigned))v1)(t9);
    }
    r0 = t9 + r6;
    r0 = *(unsigned *)((char *)r0 + 4);
  }
  func_0012C85C((void *)(r5), v1);
  return;
}
