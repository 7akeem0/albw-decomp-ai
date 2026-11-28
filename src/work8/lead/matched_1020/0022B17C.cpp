struct Timer {
    unsigned current, duration;
    float rate;
    void start(unsigned frames) {
        float step = 1.0f / frames;
        duration = frames;
        rate = step;
        current = 0;
    }
};

struct Actor {
    char beforeVelocity[0x3dc];
    float velocityX, velocityY, velocityZ;
    char beforeTimers[0xa70 - 0x3e8];
    Timer longTimer, shortTimer;
};

extern "C" void func_004FC07C(Actor*, int, int, int);

extern "C" void func_0022B17C(Actor* actor) {
    actor->velocityX = 0.0f;
    actor->velocityY = 0.0f;
    actor->velocityZ = 0.0f;
    func_004FC07C(actor, 0, -1, 0);
    actor->shortTimer.start(3);
    actor->longTimer.start(60);
}
