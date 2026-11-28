typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef int s32; typedef float f32;
struct Slot { u8 v; u8 a; u16 b; };
struct AnimEntry {
    u32 mId; f32 mStart, mRate, mEnd, mWeight; Slot mSlot;
    AnimEntry() {}
    AnimEntry(u32 id, u8 slot = 0xff) { mSlot.v = slot; mId = id; mStart = 0.0f; mRate = 1.0f; mEnd = -1.0f; mWeight = 1.0f; }
};
struct BufImpl {
    s32 mNum; s32 mMax; void* mData;
    BufImpl(s32 max, void* buf) : mNum(0), mMax(max), mData(0) { if (buf) mData = buf; }
};
template <class T> struct BufBase : BufImpl {
    BufBase(s32 max, T* buf) : BufImpl(max, buf) {}
    void push(const T& e) { if (mNum < mMax) { static_cast<T*>(mData)[mNum++] = e; } }
};
template <class T, int N> struct FixedBuf : BufBase<T> {
    T mBuf[N];
    FixedBuf() : BufBase<T>(N, mBuf) {}
};
struct AnimReq : FixedBuf<AnimEntry, 3> {
    u32 mArg; u8 mFlag;
    AnimReq(u32 id, u32 arg, bool flag) : mArg(arg), mFlag(flag) { push(AnimEntry(id)); }
};
struct AnimElem {
    u32 m0, m4; f32 mFrame; u32 mC; f32 mRate; u8 pad14[0x12]; u8 mDirty;
    void setFrame(f32 f) { if (mFrame != f) { mFrame = f; mDirty = 1; } }
};
struct AnimArr {
    u32 pad[3]; s32 mNum; s32 mMax; AnimElem* mData;
    AnimElem& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};
void func_0016898C(AnimArr* t, const AnimReq& r);
struct Tbl8 { u32 a, b; };
extern Tbl8 bss_0075CAAC[2];
struct Res2D0 { char pad0[0x1c8]; u32 m1c8; };
struct Actor { char pad0[0x2d0]; Res2D0* m2d0; char pad2d4[0x16c]; AnimArr* mAnim; };
AnimArr* func_0014E904(Actor* self, s32 a, s32 b);
void func_00169688(AnimArr* a, s32 i, Tbl8* t, u32 r);
void func_0016A02C(AnimArr* a, s32 b, s32 c, s32 d);
extern "C" void func_004BC28C(Actor* self) {
    self->mAnim = func_0014E904(self, 2, 1);
    u32 resId = self->m2d0->m1c8;
    for (s32 i = 0; i < 2; i++) {
        func_00169688(self->mAnim, i, &bss_0075CAAC[i], resId);
    }
    func_0016A02C(self->mAnim, -1, -1, 0);
    func_0016898C(self->mAnim, AnimReq(0, 10, false));
}
