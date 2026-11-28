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
struct Control;
struct ModelActor {
    virtual void slot0();
    char toFinished[0x2d7 - 4];
    unsigned char finished;
    char toModel[0x478 - 0x2d8];
    struct Visuals {
        Model* model;
        char toState[0x4f4 - 0x47c];
        StateMgr<ModelActor> state;
        char toControl[0x580 - 0x518];
        Control* control;
    } visuals;
    char toStopping[0x5d4 - 0x584];
    unsigned char stopping;
    void func_0028B054();
};
void func_00169A80(Control*);
void func_00168E9C(Control*, Model*, int);
void func_004CEAF0(Model*);

static void updateModel(ModelActor::Visuals& visuals, Model* model)
{
    func_00168E9C(visuals.control, model, 0);
}

void ModelActor::func_0028B054()
{
    if (stopping) {
        finished = 1;
        return;
    }
    visuals.state.execute();
    func_00169A80(visuals.control);
    Model*& finalModel = visuals.model;
    updateModel(visuals, visuals.model);
    func_004CEAF0(finalModel);
}
