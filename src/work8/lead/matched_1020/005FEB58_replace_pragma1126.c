typedef unsigned int u32;



extern char data_00714824[];
extern char data_007157D8[];
extern void func_00110490(void *, unsigned);
extern unsigned func_00602630(void);
unsigned func_005FEB58(unsigned a0)
{
  unsigned t1, t4, t6, t7, v0, v1;
  t1 = (unsigned)data_007157D8;
  v1 = 0x854;
  *(unsigned *)((char *)t1) = a0;
  func_00110490((void *)(a0), v1);
  v0 = func_00602630();
  t4 = *(unsigned *)((char *)t1);
  *(unsigned *)((char *)t4 + 0x800) = v0;
  if (v0 == 0) {
    v0 = (unsigned)data_00714824;
    t6 = *(unsigned *)((char *)v0);
    if (t6 != 0) {
      t7 = 0;
      v1 = 0x100;
      v0 = 0x10000;
      ((unsigned (*)(unsigned, unsigned, unsigned, unsigned))t6)(v0, v1, t7, t4);
    }
    v1 = 0;
    v0 = (-1);
    *(unsigned *)((char *)t1) = v1;
    return v0;
  }
  v1 = 1;
  v0 = 0;
  *(unsigned *)((char *)t1 + 4) = v1;
  return v0;
}
