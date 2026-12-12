// carbon_rules sweep: 0025F414 33/42 -> 42/42; axes: P[helper AnimEntry slot]
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef int s32; typedef float f32;
struct Slot { u8 v; u8 a; u16 b; };
struct AnimEntry {
    u32 mId; f32 mStart, mRate, mEnd, mWeight; Slot mSlot;
    AnimEntry() {}
    AnimEntry(u32 id, const u8& slot = 0xff) { mSlot.v = slot; mId = id; mStart = 0.0f; mRate = 1.0f; mEnd = -1.0f; mWeight = 1.0f; }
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
struct Obj6C;
void func_004CF864(Obj6C* o, s32 a, s32 b);
struct Actor { char pad0[0x6c]; Obj6C* m6c; char pad70[8]; AnimArr* mAnim; };
extern "C" void func_0025F414(Actor* self) {
    func_004CF864(self->m6c, 1, -1);
    func_0016898C(self->mAnim, AnimReq(1, 10, false));
    (*self->mAnim)[0].mRate = 1.0f;
}
