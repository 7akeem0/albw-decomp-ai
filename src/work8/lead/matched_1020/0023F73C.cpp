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
struct Model;
struct StateActor {
    virtual void slot0();
    char toModel[0x47c - 4];
    Model* model;
    char toState[0x4c0 - 0x480];
    StateMgr<StateActor> state;
    char toInitialized[0x518 - 0x4e4];
    unsigned char initialized;
    void func_0023F73C();
    void func_0035AC8C();
};
extern const unsigned ro_00693328;
void func_00332970(StateActor*, unsigned id);
void func_00332AB8(StateActor*);
void func_00332BFC(StateActor*);
void func_001E410C(StateActor*);
void func_004CEAF0(Model*);

void StateActor::func_0023F73C()
{
    if (!initialized) {
        func_00332970(this, ro_00693328);
        func_00332AB8(this);
        func_00332BFC(this);
        initialized = 1;
    }
    state.execute();
    func_001E410C(this);
    func_004CEAF0(model);
}
