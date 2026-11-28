/* L2C-CPP */
typedef unsigned int u32;

extern unsigned func_00111A64(unsigned);
static inline unsigned bind_00151AEC_2_1(unsigned p0, unsigned limit) { return (unsigned)(((unsigned long long)func_00111A64(p0) * limit) >> 32); }

extern char ro_00694508[];
extern char data_00715388[];
extern void func_00588C14(unsigned, unsigned, unsigned);
void func_00151AEC(unsigned a0)
{
  unsigned t1, t6;
  func_00588C14(a0, 0, 0);
  t1 = *(unsigned *)((char *)a0 + 0x43C);
  if ((int)t1 >= 0) {
    *(float *)((char *)a0 + 0x444) = *(float *)((char *)*(unsigned *)((char *)(unsigned)ro_00694508 + (t1 << 3)));
  }
  t6 = (unsigned)bind_00151AEC_2_1(*(unsigned *)((char *)data_00715388), 150U);
  *(unsigned *)((char *)a0 + 0x430) = t6 + 0x1E;
  return;
}
