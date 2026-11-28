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
struct Parameters {
    char prefix[0x28];
    unsigned short mode;
    char pad2a[0x58 - 0x2a];
};
struct Actor {
    virtual void slot0();
    Parameters parameters;
    char pad5c[0x2d7 - 0x5c];
    unsigned char finished;
    char pad2d8[0x4f8 - 0x2d8];
    StateMgr<Actor> state;
    char pad51c[0x588 - 0x51c];
    unsigned char stopping;
    void func_00191208();
};
void func_00547514(Parameters*);
void func_00151214(Actor*);

void Actor::func_00191208() {
    if (stopping) {
        if (parameters.mode == 1)
            func_00547514(&parameters);
        finished = 1;
        return;
    }
    state.execute();
    func_00151214(this);
}
