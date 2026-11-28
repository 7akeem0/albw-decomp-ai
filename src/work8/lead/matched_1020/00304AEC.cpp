typedef unsigned int u32; typedef int s32; typedef signed char s8; typedef unsigned char u8; typedef unsigned short u16; typedef float f32;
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
struct Data709700 { u8 pad0[0x2a]; u16 m2a; };
extern "C" Data709700 data_00709700;
extern "C" void func_004CEAF0(void*);
extern "C" void func_00165E28(void*, u16);
struct Timer { u32 cur; u32 max; bool tick() { if (cur < max) { ++cur; return true; } return false; } };
struct Owner {
    u8 pad0[0x47c]; void* m47c; u8 pad480[0x4c0 - 0x480]; StateMgr mMgr;
    u8 pad4e4[0x508 - 0x4e4]; void* m508; Timer mTimer; u8 pad514[0x51d - 0x514]; bool m51d;
    void func_001E410C();
    void func_00304AEC();
};
void Owner::func_00304AEC()
{
    mMgr.exec();
    func_001E410C();
    func_004CEAF0(m47c);
    if (m51d) {
        if (!mTimer.tick()) {
            func_00165E28(m508, data_00709700.m2a);
            m51d = false;
        }
    }
}
