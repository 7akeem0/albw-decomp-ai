typedef unsigned int u32;
struct H_timer_vv_cmr {
  u32 current;
  u32 limit;
  float increment;
  void start(u32 n, u32 initial = 0) {
        limit = n;
        if (n)
            increment = 1.0f / n;
        else
            increment = 0.0f;
        current = initial;
    }
};

extern unsigned data_0070FB60;
extern unsigned data_00711F50;
extern unsigned func_0015BB18(void);
extern unsigned func_004E9CD4(unsigned, unsigned, unsigned);
extern void func_001DDCC4(unsigned, unsigned);
extern unsigned func_004FCEDC(void *, float);
struct T0015E430_2;
struct T0015E430_1;
struct T0015E430_2 {
  unsigned char pad_0[0x1];
};
struct T0015E430_1 {
  unsigned char pad_0[0x59C];
  unsigned f59C;
  unsigned char pad_5A0[0x8];
  struct T0015E430_2 s5A8;
  unsigned char pad_5A9[0x343];
  H_timer_vv_cmr h8EC;
  unsigned char pad_8F8[0x6AC];
  float fFA4;
};
unsigned func_0015E430(struct T0015E430_1 *a0)
{
  func_0015BB18();
  a0->h8EC.start(0xB4);
  func_004E9CD4(data_00711F50, 0, 0xB4);
  func_001DDCC4(data_0070FB60, 1);
  func_004FCEDC(&a0->s5A8, 1.2f);
  a0->fFA4 = 1.2f;
  return a0->f59C &= ~0x10u;
}


