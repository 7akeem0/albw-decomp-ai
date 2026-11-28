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
struct Vec3 { float x, y, z; };
struct Emitter { char pad[4]; Vec3 position; };
struct Animation;
struct Model;
extern "C" void func_00169A80(Animation*);
extern "C" void func_00168E9C(Animation*, Model*, unsigned);
extern "C" void func_004356B4(Emitter*);
struct Actor {
    char pad[0x3d0];
    Vec3 position;
    char beforeState[0x420 - 0x3dc];
    StateMgr<Actor> state;
    Animation* animation;
    char beforeFirst[0x45c - 0x448];
    Emitter* first;
    char beforeModel[0x488 - 0x460];
    Model* model;
    char beforeSecond[0x7e4 - 0x48c];
    Emitter* second;
    void func_002539C8();
    void updateEmitters();
    void func_002541D4();
};
void Actor::updateEmitters()
{
    Vec3 pos = position;
    first->position = pos;
    func_004356B4(first);
    second->position = pos;
    func_004356B4(second);
}
void Actor::func_002541D4()
{
    state.execute();
    func_00169A80(animation);
    Actor* actor = this;
    func_00168E9C(actor->animation, actor->model, 0);
    func_002539C8();
    updateEmitters();
}
