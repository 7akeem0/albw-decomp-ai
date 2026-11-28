typedef unsigned int u32;
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
struct Base {
    virtual void v();
};
typedef void (Base::*PMF)();
struct Timeline { void func_00352210(bool, float); };
struct StateMgr {
    u32 mCount;
    s8 mCur;
    s8 mNext;
    u8 mNum;
    u8 pad7;
    u32 mNames[2];
    Timeline* mTimeline;
    Base* mOwner;
    PMF* mEnter;
    PMF* mExec;
    PMF* mExit;
    void exec() {
        (mOwner->*mExec[mCur])();
        u32 c = ++mCount;
        if (mTimeline)
            mTimeline->func_00352210(true, (f32)c);
    }
};
struct Vec3 {
    f32 x, y, z;
};
struct Mtx34 {
    f32 m[3][4];
};
extern "C" void func_00491E80(Mtx34* m, s32 x, s32 y, s32 z);
void rotateXZ(Mtx34* m, s32 xz, s32 y) {
    func_00491E80(m, xz, y, xz);
}
struct Model {
    u8 pad0[0x80];
    Mtx34 mMtx;
    u8 padb0[0x164 - 0xb0];
    u32 mFlags;
    void setTrans(const Vec3& t) {
        mFlags |= 0x40000000;
        mMtx.m[0][3] = t.x;
        mMtx.m[1][3] = t.y;
        mMtx.m[2][3] = t.z;
    }
};
extern "C" void func_00169A80(void*);
extern "C" void func_00168E9C(void*, Model*, u32);
extern "C" void func_004CEAF0(Model*);
struct PositionTarget;
struct RequestOptions {
    Vec3* position;
    void* resource;
};
struct Owner : Base {
    u8 pad[0x3d0 - sizeof(Base)];
    Vec3 position;
    u8 pad3dc[0x3e8 - 0x3dc];
    s32 yaw;
    u8 pad3ec[0x40c - 0x3ec];
    StateMgr mMgr;
    Model* model;
    void* modelController;
    char toTimer[0x444-0x438];
    unsigned elapsed, duration;
    char toResult[0x451-0x44c];
    unsigned char result;
    char toTarget[0x45c-0x452];
    PositionTarget* target;
    Vec3 requestPosition;
    void func_001BD314();
};
extern "C" bool func_0014E2A0(Owner*, PositionTarget*, const Vec3*, u32, RequestOptions);
static void updateModel(Owner* o) {
    Model* m = o->model;
    m->mFlags |= 0x40000000;
    rotateXZ(&m->mMtx, 0, o->yaw);
    o->model->setTrans(o->position);
    func_00169A80(o->modelController);
    func_00168E9C(o->modelController, o->model, 0);
    func_004CEAF0(o->model);
}
extern void func_001BD088(Owner*);
extern bool func_00588BF0(Owner*, int);
void Owner::func_001BD314() {
    RequestOptions options = {&requestPosition, 0};
    func_0014E2A0(this, target, 0, 0x1008, options);
    mMgr.exec();
    unsigned frame = elapsed;
    unsigned limit = duration;
    if (frame < limit) {
        elapsed = ++frame;
        if (frame >= limit) func_001BD088(this);
    }
    updateModel(this);
    result = func_00588BF0(this, 0);
}
