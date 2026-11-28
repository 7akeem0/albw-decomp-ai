struct Timer {
    unsigned current, limit;
    float rate;
    void start(unsigned frames, unsigned elapsed = 0) {
        limit = frames;
        if (frames) rate = 1.0f / frames;
        else rate = 0.0f;
        current = elapsed;
    }
};
struct Flags {
    unsigned bits;
    void change(unsigned mask, bool on);
    void reset(unsigned mask) { change(mask, false); }
};
void Flags::change(unsigned mask, bool on) {
    if (on) bits |= mask;
    else bits &= ~mask;
}
struct Random;
struct Action { char storage[0x95c - 0x8e0]; };
struct Actor {
    virtual bool isType(const void*) const;
    char prefix[0x59c - 4]; Flags flags;
    char pad5a0[0x8e0 - 0x5a0]; Action action;
    Timer timer;
    char pad968[0x978 - 0x968]; float value;
};
extern "C" void func_004FABDC(Actor*, int, int, int);
extern "C" void func_003C26B8(Action*);
extern "C" void func_003C2630(Action*);
extern "C" Random* func_0058A7D4(Actor*);
extern "C" unsigned func_00111A64(Random*);
inline unsigned randU32(Random* r, unsigned max) {
    return ((unsigned long long)func_00111A64(r) * max) >> 32;
}
extern "C" void func_00159988(Actor* self) {
    self->flags.reset(4);
    self->flags.reset(0x80);
    self->value = 0.0f;
    func_004FABDC(self, 1, -1, 0);
    self->flags.reset(1);
    self->flags.reset(2);
    func_003C26B8(&self->action);
    func_003C2630(&self->action);
    self->timer.start(randU32(func_0058A7D4(self), 60) + 60);
}
