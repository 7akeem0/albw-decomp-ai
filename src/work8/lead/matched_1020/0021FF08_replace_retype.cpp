typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
typedef int s32;
typedef float f32;

struct Timer {
    u32 cur;
    u32 max;
    f32 rate;
    void start(u32 n, u32 c = 0) {
        max = n;
        if (n == 0) rate = 0.0f;
        else rate = 1.0f / n;
        cur = c;
    }
    bool advance() {
        if (max > cur) {
            cur = cur + 1;
            return true;
        }
        return false;
    }
};

struct StateMgr {
    s32 mCounter;
    s8 mCur;
    s8 mNext;
    char pad6[2];
    void func_0065E398(s32 state);
};

struct En21FF08;
bool func_0058A8F0(En21FF08* e);
s32 func_0058AB74(En21FF08* e);
void func_004FABDC(En21FF08* e, s32 a, s32 b, s32 c);

struct En21FF08 {
    char p0[0x8c0];
    StateMgr mState;
    char p8c8[0x8e4 - 0x8c8];
    u8 mPhase;
    char p8e5[0xa68 - 0x8e5];
    Timer mTimer;
    void func_0021FF08();
};

void En21FF08::func_0021FF08()
{
    if (mPhase != 1) {
        if (func_0058A8F0(this)) {
            mState.func_0065E398(9);
        }
        return;
    }
    if (func_0058AB74(this) != 20) {
        if (!mTimer.advance()) {
            mState.func_0065E398(0xf);
        }
        return;
    }
    if (func_0058A8F0(this)) {
        func_004FABDC(this, 0x10, 0, 0);
        mTimer.start(200);
    }
}
