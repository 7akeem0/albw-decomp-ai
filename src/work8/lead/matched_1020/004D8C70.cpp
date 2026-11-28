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
struct Vec3 { f32 x, y, z; };
struct Mtx34 { f32 m[3][4]; };
extern "C" void func_00491E80(Mtx34* m, s32 x, s32 y, s32 z);
extern "C" void func_004D7EB0(Mtx34* m, void* other, s32 angle, const Vec3* pos);
struct Model {
    u8 pad0[0x80]; Mtx34 mMtx; u8 padb0[0x164 - 0xb0]; u32 mFlags;
    void setRot(const s32& x, const s32& y, s32 z) { mFlags |= 0x40000000; func_00491E80(&mMtx, x, y, z); }
    void setMtx(void* const& other, const s32& angle, const Vec3& pos) { mFlags |= 0x40000000; func_004D7EB0(&mMtx, other, angle, &pos); }
    void setTrans(const Vec3& t) { mFlags |= 0x40000000; mMtx.m[0][3] = t.x; mMtx.m[1][3] = t.y; mMtx.m[2][3] = t.z; }
};
extern "C" void func_00169A80(void*);
extern "C" void func_00168E9C(void*, Model*, u32);
extern "C" void func_004CEAF0(Model*);
struct Owner {
    u8 pad[0x20]; void* m20; u8 pad24[0x3d0 - 0x24]; Vec3 m3d0; u8 pad3dc[0x3e8 - 0x3dc]; s32 m3e8; u8 pad3ec[0x40c - 0x3ec];
    StateMgr mMgr; Model* m430; void* m434; void* m438; void* m43c;
    void func_004D8C70();
};
static void updateModel(Owner* o)
{
    o->m430->setMtx(o->m20, o->m3e8, o->m3d0);
    func_00169A80(o->m438);
    func_00168E9C(o->m438, o->m430, 0);
    func_00169A80(o->m43c);
    func_00168E9C(o->m43c, o->m430, 0);
    func_004CEAF0(o->m430);
}
void Owner::func_004D8C70()
{
    mMgr.exec();
    updateModel(this);
}
