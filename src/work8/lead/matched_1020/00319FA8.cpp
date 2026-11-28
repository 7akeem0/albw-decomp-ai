typedef unsigned char u8; typedef signed char s8; typedef unsigned int u32;
struct StateMgr {
    u32 mCounter; s8 mCur; s8 mNext;
    void func_006652A4(int s);
};
struct Actor319 {
    char pad0[0x420];
    StateMgr mState;
    char pad[0x7c4 - 0x428];
    s8 m7c4;
    bool func_00319FA8(int mode);
};
bool Actor319::func_00319FA8(int mode)
{
    switch (mode) {
    case 0:
        if (mState.mCur != 6) {
            mState.func_006652A4(6);
            m7c4 = 0;
            break;
        }
        if (m7c4 != 0) return true;
        break;
    case 1:
        if (mState.mCur != 7) {
            mState.func_006652A4(7);
            m7c4 = 0;
            break;
        }
        if (m7c4 == 0) break;
        mState.func_006652A4(3);
        return true;
    case 2:
        if (mState.mCur != 2 && mState.mCur != 4) {
            mState.func_006652A4(2);
            m7c4 = 0;
            break;
        }
        if (m7c4 == 0) break;
        mState.func_006652A4(8);
        return true;
    }
    return false;
}
