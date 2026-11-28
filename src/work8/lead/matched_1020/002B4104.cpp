struct Timer {
    unsigned current, duration;
    float rate;
    void start(unsigned frames, unsigned elapsed = 0) {
        duration = frames;
        rate = frames ? 1.0f / frames : 0.0f;
        current = elapsed;
    }
};

struct Actor {
    char beforeVelocity[0x3dc];
    float velocityX, velocityY, velocityZ;
    char beforeTimer[0x934 - 0x3e8];
    Timer timer;
    char between[0x989 - 0x940];
    unsigned char flag;
};

extern "C" void func_004FC07C(Actor*, int, int, int);

extern "C" void func_002B4104(Actor* actor) {
    actor->velocityX = 0.0f;
    actor->velocityY = 0.0f;
    actor->velocityZ = 0.0f;
    func_004FC07C(actor, 3, -1, 0);
    actor->timer.start(60);
    actor->flag = 1;
}
