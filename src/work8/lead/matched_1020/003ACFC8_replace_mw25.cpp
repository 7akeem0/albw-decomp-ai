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

extern unsigned func_004D80A4(void *, unsigned, float);
struct T003ACFC8_2;
struct T003ACFC8_3;
struct T003ACFC8_1;
struct T003ACFC8_2 {
  unsigned char pad_0[0x1];
};
struct T003ACFC8_3 {
  unsigned char pad_0[0x30];
  unsigned f30;
  unsigned char pad_34[0x20];
  H_timer_vv_cmr h54;
  H_timer_vv_cmr h60;
  unsigned char pad_6C[0x48];
  float fB4;
};
struct T003ACFC8_1 {
  unsigned char pad_0[0x3DC];
  struct T003ACFC8_2 s3DC;
  unsigned char pad_3DD[0x3];
  float f3E0;
  unsigned char pad_3E4[0x4];
  unsigned f3E8;
  unsigned char pad_3EC[0x14];
  struct T003ACFC8_3 s400;
};
unsigned func_003ACFC8(struct T003ACFC8_1*a0)
{
  a0->s400.h54.start(0xB4);
  a0->s400.fB4 = 0.22f;
  a0->s400.h60.start(0x14);
  func_004D80A4(&a0->s3DC, a0->f3E8, a0->s400.fB4);
  a0->f3E0 = 0.0f;
  a0->s400.f30 = 0;
  return 0;
}
