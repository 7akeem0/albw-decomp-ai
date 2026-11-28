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
struct Vec3 { f32 x, y, z; void add(const Vec3&); };
extern "C" void func_00115C54(Vec3* out, const Vec3* a, const Vec3* b);
void Vec3::add(const Vec3& other) { func_00115C54(this,this,&other); }
struct Actor {
    u8 pad[0x3d0];
    Vec3 position, velocity;
    unsigned angle;
    u8 gap[0x4c8-0x3ec];
    Vec3 extra;
    u8 gap2[0x4dc-0x4d4];
    StateMgr state;
    u8 gap3[0x51c-0x500];
    float height;
    u8 gap4[0x534-0x520];
    unsigned elapsed, limit;
    void updatePoint();
};
extern "C" void func_0037CDA8(Actor*);
extern "C" void func_0037D530(Actor*, unsigned, const Vec3*);
void Actor::updatePoint() {
    Vec3 pt = this->position;
    pt.y += this->height;
    func_0037D530(this, this->angle, &pt);
}
extern "C" void func_0028838C(Actor* self) {
    self->state.exec();
    self->position.add(self->velocity);
    if (self->state.mCur || self->elapsed < self->limit)
        self->position.add(self->extra);
    func_0037CDA8(self);
    self->updatePoint();
}
