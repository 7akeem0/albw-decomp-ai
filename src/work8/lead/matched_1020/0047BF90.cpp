typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
struct Timeline {
    void func_00352210(bool b, f32 frame);
};
template <typename T> struct StateMgr {
    typedef void (T::*Func)();
    u32 mCounter; // +0
    s8 mCur;      // +4
    s8 mNext;     // +5
    u8 mNum;      // +6
    char pad7[0x10 - 7];
    Timeline* mTimeline; // +0x10
    T* mOwner;           // +0x14
    Func* mEnter;        // +0x18
    Func* mExec;         // +0x1c
    Func* mExit;         // +0x20
    void execute() {
        (mOwner->*mExec[mCur])();
        ++mCounter;
        if (mTimeline)
            mTimeline->func_00352210(true, (f32)mCounter);
    }
};

struct PlayerState {
    char pad[0x3c];
    s8 phase;
    bool busy() const { return (unsigned)(phase - 1) < 5; }
};
struct Owner {
    char p0[0x10];
    u32 handle;
    char p14[0xcc - 0x14];
    StateMgr<Owner> stage, action;
    char p114[0x1f4 - 0x114];
    PlayerState* first;
    PlayerState* second;
};
extern "C" void* data_0070B850;
extern "C" bool func_005228A4(void*, u32);
extern "C" void func_0066E7A0(StateMgr<Owner>*, s8);
extern "C" void func_0047BF90(Owner* self) {
    if (self->action.mCur != 11 && !func_005228A4(data_0070B850, self->handle)) {
        if (self->stage.mCur == 2) {
            func_0066E7A0(&self->action, 11);
        } else if (self->first->busy() || self->second->busy()) {
            func_0066E7A0(&self->action, 11);
            func_0066E7A0(&self->stage, 2);
        }
    }
    self->action.execute();
}
