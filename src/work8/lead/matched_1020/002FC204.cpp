typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef signed char s8; typedef float f32;
struct En2FC;
struct Timeline { void func_00352210(bool b, f32 frame); };
struct StateMgr {
    typedef void (En2FC::*Func)();
    u32 mCounter; s8 mCur; s8 mNext; u8 mNum; char pad7[0x10 - 7];
    Timeline* mTimeline; En2FC* mOwner; Func* mEnter; Func* mExec; Func* mExit;
    void func_006644B8(int s);
    void execute() { (mOwner->*mExec[mCur])(); ++mCounter; if (mTimeline) mTimeline->func_00352210(true, (f32)mCounter); }
};
struct Model { char p0[0x158]; f32 m158; };
bool func_004F70A8(En2FC* e);
bool func_004F8998(En2FC* e, s32 a, s32 b);
void func_004F48F0(En2FC* e);
void func_004F5588(En2FC* e);
void func_004F5BD8(En2FC* e, s32 a, s32 b);
struct En2FC {
    char p0[0x40c];
    Model* m40c;
    char p410[0x8bc - 0x410];
    StateMgr mState;
    f32 m8e0;
    void func_002FC204();
};
void En2FC::func_002FC204() {
    if (!func_004F70A8(this)) return;
    s8 st = mState.mCur;
    if (st != 0 && st != 4 && st != 5 && st != 6) {
        if (func_004F8998(this, 0, 0)) mState.func_006644B8(5);
    }
    mState.execute();
    Model* m = m40c;
    m->m158 = m8e0;
    func_004F48F0(this);
    if (mState.mCur != 0) func_004F5588(this);
    func_004F5BD8(this, 0, 0);
}
