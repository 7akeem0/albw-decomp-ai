struct Timeline {
    void func_00352210(bool, float);
};
template <typename T>
struct StateMgr {
    typedef void (T::*Func)();
    unsigned mCounter;
    signed char mCur, mNext;
    unsigned char mNum;
    char pad7[0x10 - 7];
    Timeline* mTimeline;
    T* mOwner;
    Func *mEnter, *mExec, *mExit;
    void execute() {
        (mOwner->*mExec[mCur])();
        unsigned frame = ++mCounter;
        if (mTimeline)
            mTimeline->func_00352210(true, (float)frame);
    }
};
struct Controller;
struct Animations;
void func_004CF478(Controller*, int, bool);
void func_00151148(Animations*, int);
struct Actor {
    // Primary vtable at 006C7630. The state callback occupies slot 14.
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    char pad0[0x410 - 4];
    Controller* controller;
    Animations* animations;
    char pad418[0x460-0x418];
    StateMgr<Actor> state;
    char pad484[0x50c-0x484];
    int remaining;
    char pad510[0x51d-0x510];
    signed char enabled, started, pad51f[2], skip;
    void func_0013F1D0(bool);
    void func_0014064C();
    virtual bool func_0013F6E0();
};
bool Actor::func_0013F6E0() {
    --remaining;
    if (!started) {
        started = 1;
        if (enabled) {
            func_004CF478(controller, 0, false);
            func_00151148(animations, 0);
            func_0013F1D0(true);
        }
    }
    state.execute();
    if (!skip) func_0014064C();
    return true;
}
