typedef unsigned int u32;



extern unsigned func_00414F8C(unsigned);
extern void func_00112364(void *, void *, void *);
void func_004198AC(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned r4, r5, r7, r8, t10, t12, t13, t14;
  unsigned v0;
  r7 = a0;
  v0 = *(unsigned char *)((char *)a0);
  if (v0 == 0) {
    v0 = (-1431655765);
    r4 = a1;
    r5 = 0;
    v0 = (unsigned)(((unsigned long long)(unsigned)v0 * (unsigned)a2) >> 32);
    r8 = v0 >> 6;
    if ((int)r8 > 0) {
      do {
        v0 = r4;
        t10 = r7 + 0x10;
        if (r4 == 0) {
          v0 = 0;
        }
        t12 = v0;
        if (r4 != 0) {
          t12 = func_00414F8C(v0);
        }
        t13 = t12 + 0x58;
        t14 = t10 + 4;
        v0 = t10;
        func_00112364((void *)(v0), (void *)(t14), (void *)(t13));
        r5 = r5 + 1;
        r4 = r4 + 0x60;
      } while ((int)r5 < (int)r8);
    }
    v0 = 1;
    *(unsigned *)((char *)r7 + 0x20) = r8;
    *(unsigned char *)((char *)r7) = v0;
    *(unsigned *)((char *)r7 + 0x1C) = r8;
  }
  return;
}
