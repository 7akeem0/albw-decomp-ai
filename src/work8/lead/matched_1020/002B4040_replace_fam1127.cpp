/* L2C-CPP */
/* re-emitted from the target by w2remit */
typedef unsigned int u32; typedef int s32;
struct T002B4040_0;
struct T002B4040_1;
struct T002B4040_2;
struct T002B4040_0 {
  char pad0[0x3dc];
  float f3dc;
  float f3e0;
  float f3e4;
  char pad3e8[0x570];
  struct T002B4040_1 *f958;
  char pad95c[0x29];
  unsigned char f985;
};
struct T002B4040_2 {
  char pad0[0x10];
  float f10;
};
struct T002B4040_1 {
  char pad0[0xc];
  int mNum;
  int max10;
  struct T002B4040_2 *mData;
  struct T002B4040_2& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};
extern "C" void func_004FABDC(T002B4040_0 *, int, int, int);
extern "C" void func_004FAB60(T002B4040_0 *, int, int);
extern "C" void func_004FB4C4(T002B4040_0 *, float);
extern "C" unsigned func_0054DDF4(T002B4040_0 *, int);
extern "C" void func_004F88A0(T002B4040_0 *, unsigned);
extern "C" void func_002B4040(T002B4040_0 * a0)
{
  a0->f3dc = 0.0f;
  a0->f3e0 = 0.0f;
  a0->f3e4 = 0.0f;
  func_004FABDC(a0, 1, -1, 0);
  func_004FAB60(a0, 1, 0);
  func_004FB4C4(a0, 1.0f);
  if (a0->f958 != 0) {
    (*a0->f958)[0].f10 = 0.0f;
  }
  func_004F88A0(a0, func_0054DDF4(a0, 0));
  a0->f985 = 1;
}
