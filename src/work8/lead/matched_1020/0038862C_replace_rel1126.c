typedef unsigned int u32;

extern char data_0070DA08[];
extern void func_001E6A6C(void *, void *);
extern void func_001E6AB4(void *, unsigned, unsigned);
struct T0038862C_1;
struct T0038862C_1 {
  unsigned char pad_0[0xA06];
  unsigned char fA06;
};
void func_0038862C(struct T0038862C_1 *a0, unsigned a1)
{
  unsigned char pending = a0->fA06;
  if (pending) {
    a0->fA06 = 0;
    func_001E6A6C(a0, data_0070DA08);
    return;
  }
  func_001E6AB4(a0, a1, pending);
}
