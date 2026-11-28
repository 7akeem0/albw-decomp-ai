/* L2C-CPP */
/* re-emitted from the target by w2remit */
typedef unsigned int u32; typedef int s32;
struct T002B3B38_0;
struct T002B3B38_1;
struct T002B3B38_2;
struct T002B3B38_0 {
  char pad0[0x958];
  struct T002B3B38_1 *f958;
  char pad95c[0x29];
  unsigned char f985;
};
struct T002B3B38_2 {
  char pad0[0x10];
  float f10;
};
struct T002B3B38_1 {
  char pad0[0xc];
  int mNum;
  int max10;
  struct T002B3B38_2 *mData;
  struct T002B3B38_2& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};
extern "C" void func_004FABDC(T002B3B38_0 *, int, int, int);
extern "C" void func_004FBFBC(T002B3B38_0 *, int, int);
extern "C" void func_004FB4C4(T002B3B38_0 *, float);
extern "C" unsigned func_0054DDF4(T002B3B38_0 *, int);
extern "C" void func_004F88A0(T002B3B38_0 *, unsigned);
extern "C" void func_002B3B38(T002B3B38_0 * a0)
{
  func_004FABDC(a0, 2, -1, 0);
  func_004FBFBC(a0, 0, 0);
  func_004FB4C4(a0, 1.0f);
  if (a0->f958 != 0) {
    (*a0->f958)[0].f10 = 1.0f;
  }
  a0->f985 = 0;
  func_004F88A0(a0, func_0054DDF4(a0, 1));
}
