struct Timer {
    unsigned cur, max;
    float rate;
    void start(unsigned n, unsigned c = 0) {
        max = n;
        if (n) rate = 1.0f / (float)n;
        else rate = 0.0f;
        cur = c;
    }
};
struct Actor {
    char prefix[0x8c5];
    unsigned char state;
    char toMode[0x8e4 - 0x8c6];
    unsigned char mode;
    char toTimer[0xa68 - 0x8e5];
    Timer timer;
    char toFlag[0xafc - 0xa74];
    unsigned char flag;
    char gap[5];
    unsigned char otherFlag;
};
extern "C" void func_004FABDC(Actor*, int, int, int);
extern "C" float func_0058AC38(Actor*);
extern "C" void func_00220780(Actor* self) {
    if (self->state == 23 && self->flag != 1 && self->otherFlag != 1)
        return;
    self->flag = 0;
    self->otherFlag = 0;
    if (self->mode == 2)
        func_004FABDC(self, 26, 12, 0);
    else
        func_004FABDC(self, 25, 0, 0);
    Timer* timer = &self->timer;
    unsigned frames = (unsigned)func_0058AC38(self);
    timer->start(frames);
}
