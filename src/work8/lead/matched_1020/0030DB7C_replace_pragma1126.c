typedef unsigned int u32;



extern char data_0070FB60[];
extern char data_007142C8[];
extern unsigned func_0054B260(unsigned, unsigned);
extern unsigned func_0058DA24(unsigned);
extern unsigned func_00290240(unsigned, unsigned, unsigned, float);
extern unsigned func_0030C144(unsigned);
void func_0030DB7C(unsigned a0)
{
  unsigned t1, t2, t3, t12, t14;
  float x1;
  t1 = *(unsigned *)((char *)a0 + 0xF0);
  t2 = *(unsigned char *)((char *)t1);
  if (t2 == 3) {
    t3 = *(unsigned short *)((char *)t1 + 0xA);
  }
  if ((t2 == 3) && (t3 == 8)) {
    t1 = func_0054B260(a0, 3);
    if (t1 == 0) {
      t1 = *(unsigned *)((char *)data_007142C8);
      if (t1 != 0) {
        t1 = func_0058DA24(t1);
        if (t1 == 0) {
          t1 = *(unsigned *)((char *)a0);
          ((unsigned (*)(unsigned))*(unsigned *)((char *)t1 + 0x30))(a0);
        }
      }
    }
    t1 = func_0054B260(a0, 2);
    if (t1 == 100u) {
      t1 = func_0054B260(a0, 1);
      t12 = t1 != 0 ? 1 : 0;
      t1 = func_0054B260(a0, 0);
      t14 = t1 & 0xFF;
      x1 = *(float *)((char *)a0 + 0x84);
      t1 = *(unsigned *)((char *)data_0070FB60);
      func_00290240(t1, t14, t12, x1);
    }
  }
  func_0030C144(a0);
  return;
}
