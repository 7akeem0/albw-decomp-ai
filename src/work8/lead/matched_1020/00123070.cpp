typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef signed char s8; typedef float f32;
struct Vec3 { f32 x, y, z; };
struct En123;
struct Timeline { void func_00352210(bool b, f32 frame); };
struct StateMgr {
    typedef void (En123::*Func)();
    u32 mCounter; s8 mCur; s8 mNext; u8 mNum; char pad7[0x10 - 7];
    Timeline* mTimeline; En123* mOwner; Func* mEnter; Func* mExec; Func* mExit;
    void func_006563C8(int s);
    void execute() { (mOwner->*mExec[mCur])(); ++mCounter; if (mTimeline) mTimeline->func_00352210(true, (f32)mCounter); }
};
f32 func_004F898C();
void func_004F8964(f32* v, bool clamp, f32 g);
void func_004FB0D8(En123* e, f32* vy);
bool func_004F70A8(En123* e);
bool func_004F8998(En123* e, s32 a, s32 b);
void func_004F48F0(En123* e);
void func_004F5588(En123* e);
void func_004F5BD8(En123* e, s32 a, s32 b);
struct En123 {
    char p0[0x3dc];
    Vec3 m3dc;
    char p3e8[0x8bc - 0x3e8];
    StateMgr mState;
    void func_00123070();
};
void En123::func_00123070() {
    if (!func_004F70A8(this)) return;
    s8 st = mState.mCur;
    if (st != 1 && st != 2) {
        if (func_004F8998(this, 0, 0)) mState.func_006563C8(1);
    }
    mState.execute();
    func_004F8964(&m3dc.y, true, func_004F898C());
    func_004FB0D8(this, &m3dc.y);
    func_004F48F0(this);
    func_004F5588(this);
    func_004F5BD8(this, 0, 0);
}
