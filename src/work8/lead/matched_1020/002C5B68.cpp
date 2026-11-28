typedef unsigned int u32; typedef int s32; typedef signed char s8; typedef unsigned char u8; typedef float f32;
struct Base { virtual void v(); };
typedef void (Base::*PMF)();
extern "C" void func_00352210(void*, u32, f32);
struct StateMgr {
    u32 mCount; s8 mCur; s8 mNext; u8 mNum; u8 pad7; u32 mNames[2]; void* mTimeline;
    Base* mOwner; PMF* mEnter; PMF* mExec; PMF* mExit;
    void exec() {
        (mOwner->*mExec[mCur])();
        u32 c = ++mCount;
        if (mTimeline) func_00352210(mTimeline, 1, (f32)c);
    }
};
struct PtrArray {
    s32 mNum; s32 mCap; void** mData;
    s32 size() const { return mNum; }
    void* at(s32 i) const { if ((u32)i < (u32)mNum) return mData[i]; return 0; }
};
extern "C" void func_00169A80(void*);
extern "C" void func_00168E9C(void*, void*, u32);
struct Owner;
extern "C" void func_002C5C3C(Owner*);
struct Owner {
    u8 pad[0x40c]; PtrArray mArr; u8 pad418[0x428 - 0x418]; StateMgr mMgr; void* m44c;
    void func_002C5B68();
    void updateAnims()
    {
        func_00169A80(m44c);
        PtrArray& arr = mArr;
        for (s32 i = 0; i < mArr.size(); ++i) func_00168E9C(m44c, arr.at(i), 1);
    }
};
void Owner::func_002C5B68()
{
    mMgr.exec();
    updateAnims();
    func_002C5C3C(this);
}
