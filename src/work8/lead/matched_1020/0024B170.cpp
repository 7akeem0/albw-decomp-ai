typedef unsigned int u32; typedef signed char s8; typedef unsigned char u8; typedef float f32;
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
struct Vec3 { f32 x, y, z; };
extern "C" void func_00115C54(Vec3* out, const Vec3* a, const Vec3* b);
extern "C" void func_00169A80(void*);
extern "C" void func_00168E9C(void*, void*, u32);
struct Owner {
    u8 pad[0x3d0]; Vec3 m3d0; Vec3 m3dc; u8 pad3e8[0x40c - 0x3e8];
    void* m40c; void* m410; void* m414; u8 pad418[4]; StateMgr mMgr;
    void func_0024B170();
    void updateAnims() {
        if (m410) { func_00169A80(m410); func_00168E9C(m410, m40c, 0); }
        if (m414) { func_00169A80(m414); func_00168E9C(m414, m40c, 0); }
    }
};
void Owner::func_0024B170()
{
    mMgr.exec();
    Vec3* p = &m3d0;
    func_00115C54(p, p, &m3dc);
    updateAnims();
}
