typedef unsigned int u32;

extern unsigned func_00532C78(void *);
extern unsigned func_006695DC(void *, unsigned);
extern void func_002317C0(void *, float);
struct T003B6294_2;
struct T003B6294_3;
struct T003B6294_4;
struct T003B6294_1;
struct T003B6294_2 {
  unsigned char pad_0[0x1];
};
struct T003B6294_3 {
  unsigned char pad_0[0x1];
};
struct T003B6294_4 {
  unsigned char pad_0[0x1];
};
struct T003B6294_1 {
  unsigned char pad_0[0x20];
  struct T003B6294_2 s20;
  unsigned char pad_21[0x27];
  struct T003B6294_3 s48;
  unsigned char pad_49[0xB];
  struct T003B6294_4 s54;
  unsigned char pad_55[0xEC];
  unsigned char f141;
  unsigned char f142;
  unsigned char pad_143[0x1];
  unsigned char f144;
};
void func_003B6294(struct T003B6294_1 *a0)
{
  if (!func_00532C78(&a0->s48)) {
    a0->f141 = a0->f142;
    func_006695DC(&a0->s20, a0->f144 == 2 ? 2 : 0);
    if (a0->f144 == 1)
      func_002317C0(&a0->s54, 1.0f);
  }
}
