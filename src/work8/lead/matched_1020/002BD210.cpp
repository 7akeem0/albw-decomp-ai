struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Timer {
    unsigned current, limit;
    float rate;
    void start(unsigned frames, unsigned elapsed = 0) {
        limit = frames;
        rate = frames ? 1.0f / frames : 0.0f;
        current = elapsed;
    }
};
struct Actor {
    virtual bool isType(const void*) const;
    char prefix[0x3dc - 4];
    Vec3 motion;
    char pad3e8[0x91c - 0x3e8];
    unsigned parameter;
    char pad920[0x93c - 0x920];
    Timer timer;
    char pad948[0x95c - 0x948];
    bool enabled;
};
extern "C" void func_004F88A0(Actor*, unsigned);
extern "C" void func_004FC07C(Actor*, int, int, int);
static void startTimer(Actor* actor, unsigned frames) { actor->timer.start(frames); }
extern "C" void func_002BD210(Actor* self) {
    func_004F88A0(self, self->parameter);
    self->enabled = true;
    self->motion = Vec3(0, 0, 0);
    func_004FC07C(self, 4, -1, 0);
    startTimer(self, 30);
}
