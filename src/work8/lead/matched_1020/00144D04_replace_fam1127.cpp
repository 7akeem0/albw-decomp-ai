/* L2C-CPP */
/* re-emitted from the target by w2remit */
typedef unsigned int u32; typedef int s32;
struct T00144D04_0;
struct T00144D04_1;
struct T00144D04_3;
struct T00144D04_2;
struct T00144D04_0 {
  char pad0[0x78c];
  unsigned f78c;
  char pad790[0x24];
  struct T00144D04_1 *f7b4;
  char pad7b8[0x4];
  struct T00144D04_2 *f7bc;
  char pad7c0[0xb];
  unsigned char f7cb;
};
struct T00144D04_3 {
  char pad0[0x10];
  float f10;
};
struct T00144D04_2 {
  char pad0[0x44];
  unsigned char f44;
};
struct T00144D04_1 {
  char pad0[0xc];
  int mNum;
  int max10;
  struct T00144D04_3 *mData;
  struct T00144D04_3& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};
extern "C" unsigned func_00588BF0(T00144D04_0 *, int);
extern "C" void func_00169A80(T00144D04_1 *);
extern "C" void func_00168E9C(T00144D04_1 *, unsigned, int);
extern "C" void func_00144D04(T00144D04_0 * a0)
{
  if (a0->f7cb == 0) {
    unsigned ready = func_00588BF0(a0, 0);
    if (ready != 0) {
      a0->f7cb = 1;
      (*a0->f7b4)[0].f10 = 1.0f;
      a0->f7bc->f44 = 1;
    }
    return;
  } else {
    func_00169A80(a0->f7b4);
    func_00168E9C(a0->f7b4, a0->f78c, 0);
    return;
  }
}
