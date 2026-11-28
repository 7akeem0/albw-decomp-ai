typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
struct Timeline {
    void func_00352210(bool b, f32 frame);
};
template <typename T>
struct StateMgr {
    typedef void (T::*Func)();
    u32 mCounter;        // +0
    s8 mCur;             // +4
    s8 mNext;            // +5
    u8 reserved[2];
    u32 stateCount;
    void* names;
    Timeline* mTimeline; // +0x10
    T* mOwner;           // +0x14
    Func* mEnter;        // +0x18
    Func* mExec;         // +0x1c
    typedef void (T::*ExitFunc)(int);
    ExitFunc* mExit;         // +0x20
    void execute() {
        (mOwner->*mExec[mCur])();
        ++mCounter;
        if (mTimeline)
            mTimeline->func_00352210(true, (f32)mCounter);
    }
};
struct Model {
    char pad[0x30];
    bool enabled;
};
struct Animation;
extern "C" void func_00169A80(Animation*);
extern "C" void func_00168E9C(Animation*, Model*, unsigned);
extern "C" void func_004CEAF0(Model*);
struct Actor {
    char pad[0x40c];
    Model* model;
    Animation* first;
    Animation* second;
    char beforeState[4];
    StateMgr<Actor> state;
    void update(Animation*& animation) {
        Animation** slot = &animation;
        if (animation) {
            func_00169A80(*slot);
            func_00168E9C(*slot, model, 0);
        }
    }
    void func_0024E934();
};
void Actor::func_0024E934()
{
    if (model && model->enabled) {
        update(first);
        update(second);
        func_004CEAF0(model);
    }
    state.execute();
}
