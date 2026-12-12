typedef unsigned int u32;
typedef short s16;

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

inline int maxInt(int a, const int& b) { if (a < b) return b; return a; }

struct Model;
struct Npc;
void func_0014E2A0(Npc*, u32, void*, u32, u32, u32);
void func_004CEAF0(Model*);

struct Npc {
    virtual void slot0();
    char p4[0x40c - 4];
    Model* m40c; // 0x40c
    char p410[0x414 - 0x410];
    StateMgr<Npc> state; // 0x414
    char p438[0x43c - 0x438];
    u32 m43c; // 0x43c
    s16 m440; // 0x440 countdown
    char p442[0x444 - 0x442];
    char m444[4]; // 0x444
    void update();
};

void Npc::update()
{
    m440 = maxInt(m440 - 1, 0);
    func_0014E2A0(this, m43c, m444, 0x200, 0, 0);
    state.execute();
    func_004CEAF0(m40c);
}
