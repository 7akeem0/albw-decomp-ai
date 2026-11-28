/* L2C-CPP */
/* re-emitted from the target by w2remit */
typedef unsigned int u32; typedef int s32;
struct T00318BBC_1;
struct T00318BBC_0;
struct T00318BBC_2;
struct T00318BBC_3;
struct T00318BBC_1 {
  char pad0[0x5c];
};
struct T00318BBC_0 {
  char pad0[0x414];
  struct T00318BBC_2 *f414;
  struct T00318BBC_2 *f418;
};
struct T00318BBC_3 {
  char pad0[0x10];
  float f10;
};
struct T00318BBC_2 {
  char pad0[0xc];
  int mNum;
  int max10;
  struct T00318BBC_3 *mData;
  struct T00318BBC_3& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};
extern "C" unsigned func_002C11E8(T00318BBC_1 *, unsigned, int, int);
extern "C" void func_0016898C(struct T00318BBC_2 *, unsigned);
extern "C" void func_00318BBC(T00318BBC_0 * a0, unsigned a1)
{
  struct T00318BBC_1 local;
  struct T00318BBC_1 local2;
  func_0016898C(a0->f414, func_002C11E8(&local, a1, 0, 0));
  (*a0->f414)[0].f10 = 1.0f;
  if (a1 == 0) {
    func_0016898C(a0->f418, func_002C11E8(&local2, a1, 0, 0));
    (*a0->f418)[0].f10 = 1.0f;
  }
}
