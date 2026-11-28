/* L2C-CPP */
/* re-emitted from the target by w2remit */
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef int s32; typedef float f32;
struct Slot { u8 v; u8 a; u16 b; };
struct AnimEntry { u32 mId; f32 mStart, mRate, mEnd, mWeight; Slot mSlot; };
struct Request_002C11E8 {
  s32 mNum; s32 mMax; AnimEntry *mData; AnimEntry mBuf[3]; u32 mArg; u8 mFlag;
  Request_002C11E8(u32 id, u32 arg, bool flag);
};
typedef unsigned short u16; typedef unsigned char u8; typedef unsigned int u32;
struct Flags { unsigned short value; void change(unsigned short mask, bool on) { if (on) value |= mask; else value &= ~mask; } void set(unsigned short mask) { change(mask, true); } void reset(unsigned short mask) { change(mask, false); } };
struct T0020D4F4_0;
struct T0020D4F4_1;
struct T0020D4F4_0 {
  char pad0[0x410];
  unsigned f410;
  char pad414[0xfc];
  struct T0020D4F4_1 *f510;
  char pad514[0x690];
  unsigned char fba4;
};
struct T0020D4F4_1 {
  char pad0[0x38];
  Flags f38;
};
extern "C" void func_004FB070(T0020D4F4_0 *, float);
extern "C" void func_004FB4C4(T0020D4F4_0 *, float);
extern "C" unsigned func_0058AB74(T0020D4F4_0 *);
extern "C" void func_0016898C(unsigned, const Request_002C11E8 &);
extern "C" void func_0020D4F4(T0020D4F4_0 * a0, unsigned a1)
{
  if (a1 == 0) {
    return;
  }
  if (a0->fba4 == 0) {
    if (a1 == 0x12) {
      func_004FB070(a0, 1.0f);
      func_004FB4C4(a0, 0.0f);
      if (func_0058AB74(a0) != 0xc) {
        func_0016898C(a0->f410, Request_002C11E8(0xc, 6, false));
      }
      a0->f510->f38.reset(1);
    }
  }
}
