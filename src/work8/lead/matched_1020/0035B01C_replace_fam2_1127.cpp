/* L2C-CPP */
/* re-emitted from the target by w2remit */
typedef unsigned int u32; typedef int s32;
struct T0035B01C_1;
struct T0035B01C_0;
struct T0035B01C_2;
struct T0035B01C_3;
struct T0035B01C_1 {
  char pad0[0x5c];
};
struct T0035B01C_0 {
  char pad0[0x430];
  unsigned f430;
  struct T0035B01C_2 *f434;
};
struct T0035B01C_3 {
  char pad0[0x10];
  float f10;
};
struct T0035B01C_2 {
  char pad0[0xc];
  int mNum;
  int max10;
  struct T0035B01C_3 *mData;
  struct T0035B01C_3& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};
extern "C" void func_004CF478(unsigned, int, int);
extern "C" unsigned func_002C11E8(T0035B01C_1 *, int, int, int);
extern "C" void func_0016898C(struct T0035B01C_2 *, unsigned);
extern "C" void func_0035B01C(T0035B01C_0 * a0)
{
  struct T0035B01C_1 local;
  func_004CF478(a0->f430, 0, 0);
  func_0016898C(a0->f434, func_002C11E8(&local, 0, 0xa, 0));
  (*a0->f434)[0].f10 = 0.0f;
}
