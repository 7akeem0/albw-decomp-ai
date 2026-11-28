typedef unsigned int u32;



extern void func_002B1644(unsigned, unsigned, unsigned);
static inline void update_flags(unsigned short *field, unsigned value) { *field |= value; }
void func_002AED7C(unsigned a0, unsigned a1)
{
  func_002B1644(a0, 0x14, a1 & 0xFF);
  if (a1 != 0) {
    return;
  }
  if ((int)(unsigned)*(short *)((char *)(*(unsigned *)((char *)a0 + 0x34) + 0x500) + 8) > 0) {
    return;
  }
  update_flags((unsigned short *)((char *)a0 + 0x38), 1);
  return;
}
