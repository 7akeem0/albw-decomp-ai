#ifndef ASTRA_R14_REQUEST_H
#define ASTRA_R14_REQUEST_H
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Slot { u8 v; u8 a; u16 b; };
struct AnimEntry {
    u32 mId;
    f32 mStart, mRate, mEnd, mWeight;
    Slot mSlot;
    AnimEntry() {}
    AnimEntry(u32 id, u8 slot = 0xff) {
        mSlot.v = slot;
        mId = id;
        mStart = 0.0f;
        mRate = 1.0f;
        mEnd = -1.0f;
        mWeight = 1.0f;
    }
};
struct BufImpl {
    s32 mNum, mMax; void* mData;
    BufImpl() : mNum(0) {}
    void setBuffer(s32 max, void* buf) { mMax = max; mNum = 0; mData = 0; if (buf) mData = buf; }
};
template <class T> struct BufBase : BufImpl {
    BufBase(s32 max, T* buf) { setBuffer(max, buf); }
    void push(const T& entry) {
        if (mNum < mMax)
            static_cast<T*>(mData)[mNum++] = entry;
    }
};
template <class T, int N> struct FixedBuf : BufBase<T> {
    T mBuf[N];
    FixedBuf() : BufBase<T>(N, mBuf) {}
};
struct AnimReq : FixedBuf<AnimEntry, 3> {
    u32 mArg;
    u8 mFlag;
    AnimReq(u16 id, u32 arg, bool flag);
};

#endif
