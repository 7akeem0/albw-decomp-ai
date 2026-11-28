struct Timeline {
    void func_00352210(bool, float);
};
template <typename T> struct StateMgr {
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

struct Vec {
    float x, y, z;
    void func_00115C54(const Vec&, const Vec&);
    void set(const Vec& v) {
        x = v.x;
        y = v.y;
        z = v.z;
    }
};
struct Part {
    char prefix[4];
    Vec position;
    void func_004356B4();
};
struct Actor {
    char prefix[0x3d0];
    Vec position, velocity;
    char at3e8[0x40c - 0x3e8];
    StateMgr<Actor> state;
    char at430[8];
    Part* part;
    void* control;
    void func_0039CAF0();
    void updatePartPosition();
    void func_0039CC38();
};
void func_00151148(void*, int);
void Actor::func_0039CC38() {
    func_00151148(control, 0);
    state.execute();
    Vec& p = position;
    p.func_00115C54(p, velocity);
    func_0039CAF0();
    updatePartPosition();
}

void Actor::updatePartPosition() {
    part->position.set(position);
    part->func_004356B4();
}
