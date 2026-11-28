// 003C23B8: when the state at +0x30 is 0 or 1, set the timer length, switch to state 2 and restart the timer.
struct Timer {
    unsigned int cur, max;
    float rate;
    void setMax(unsigned int n) { max = n; }
    void restart(unsigned int c) { if (max) rate = 1.0f / max; else rate = 0; cur = c; }
};
struct Obj3C23B8 {
    unsigned char storage00[0x30];
    int state;                 // +0x30
    unsigned char storage34[0x3c - 0x34];
    Timer timer;               // +0x3c
    void func_003C23B8(unsigned int frames);
};
void Obj3C23B8::func_003C23B8(unsigned int frames)
{
    if (state == 1 || state == 0) {
        timer.setMax(frames);
        state = 2;
        timer.restart(0);
    }
}
