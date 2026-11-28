struct Timer {
    unsigned current, maximum;
    float rate;
    void start(unsigned frames, unsigned value = 0) {
        maximum = frames;
        rate = frames ? 1.0f / frames : 0.0f;
        current = value;
    }
};
struct Vec3 {
    float xyz[3];
    void clear() {
        for (int i = 0; i < 3; ++i) xyz[i] = 0.f;
    }
};
struct Actor {
    char prefix[0x3dc];
    Vec3 motion;
    char gap[0x930 - 0x3e8];
    Timer timer;
    char at93c[8];
    unsigned count;
    char at948[8];
    float amount;
};
extern "C" bool func_004FC07C(Actor*, unsigned, int, int);
extern "C" void func_001B5404(Actor* self) {
    self->motion.clear();
    self->amount = .03f;
    func_004FC07C(self, 3, -1, 0);
    self->timer.start(180);
    self->count = 0;
}
