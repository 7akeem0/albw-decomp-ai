typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Timeline { void func_00352210(bool b, f32 frame); };
struct Actor;
struct StateMgr {
    typedef void (Actor::*Func)();
    u32 mCounter;
    s8 mCur;
    s8 mNext;
    u8 mNum;
    char pad7[0x10 - 7];
    Timeline* mTimeline;
    Actor* mOwner;
    Func* mEnter;
    Func* mExec;
    Func* mExit;
    void execute() {
        (mOwner->*mExec[mCur])();
        ++mCounter;
        if (mTimeline) mTimeline->func_00352210(true, (f32)mCounter);
    }
};
struct Manager;
bool func_0058DEB8(Manager*);
void func_0051BF44(Manager*, int, int);
void func_0051BDF0(Manager*);
extern Manager* data_007142C8;
struct Request {
    u8 kind; s8 a; s8 b;
    void process() {
        if (kind != 0) {
            if (!func_0058DEB8(data_007142C8)) {
                switch (kind) {
                case 1:
                    func_0051BF44(data_007142C8, a, b);
                    kind = 0;
                    break;
                case 2:
                    func_0051BDF0(data_007142C8);
                    kind = 0;
                    break;
                }
            }
        }
    }
};
struct Pad { char p0[0xd]; u8 b0d, b0e; };
struct Input { char p0[0x16]; u16 h16; };
bool func_0058DEB8(Manager*);
void func_0051BF44(Manager*, int, int);
void func_0051BDF0(Manager*);
extern Manager* data_007142C8;
struct Actor {
    char p0[0x14];
    Input* input;
    char p18[0xf0 - 0x18];
    StateMgr mState;
    Request req;
    char p117[0x1fc - 0x117];
    Pad* pad;
    char p200[0x30d - 0x200];
    u8 m30d;
    void func_004777AC();
};
void Actor::func_004777AC() {
    req.process();
    s8 st = mState.mCur;
    if ((u32)(st - 2) <= 3) {
        if (pad->b0d == 3 && pad->b0e == 3) {
            if (input->h16 & 4) m30d = 1;
        }
    }
    mState.execute();
}
