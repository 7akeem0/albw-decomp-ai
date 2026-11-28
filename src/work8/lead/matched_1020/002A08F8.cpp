/* L2C-CPP */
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
struct BFlag {
  unsigned v;
  void change(unsigned mask, const bool& on) {
        if (on) v |= mask; else v &= ~mask;
    }
};

extern unsigned func_002AFEC4(void *, unsigned, unsigned, float);
extern unsigned func_004FC07C(void *, unsigned, unsigned, unsigned);
struct T002A08F8_2;
struct T002A08F8_1;
struct T002A08F8_2 {
  H_timer_vv_cmr h0;
};
struct T002A08F8_1 {
  unsigned char pad_0[0x59C];
  BFlag h59C;
  unsigned char pad_5A0[0x2F5];
  unsigned char f895;
  unsigned char pad_896[0x6A];
  float f900;
  unsigned char pad_904[0xC];
  struct T002A08F8_2 s910;
};
void func_002A08F8(struct T002A08F8_1 *a0)
{
  a0->h59C.change(1, true);
  a0->h59C.change(0x80, true);
  a0->h59C.change(4, true);
  a0->f900 = 0.0f;
  a0->s910.h0.start(0x78);
  a0->f895 = 0;
  func_002AFEC4(a0, (-1), (-1), (1.0f / 120.0f));
  func_004FC07C(a0, 4, (-1), 0);
  return;
}

