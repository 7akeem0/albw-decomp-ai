typedef unsigned int u32;

struct SoundName_006F5980 {
    SoundName_006F5980(const char* s) : text(s) {}
    virtual ~SoundName_006F5980() {}
    virtual void terminate() const;
    const char* text;
};

struct Timer {
    u32 current, limit;
    float step;
    void start(u32 n, u32 initial = 0) {
        limit = n;
        if (n)
            step = 1.0f / n;
        else
            step = 0.0f;
        current = initial;
    }
};

struct Actor {
    char prefix[0x52c];
    Timer timer;
};

extern "C" void func_00150A84(Actor*, const SoundName_006F5980&, int);

extern "C" void func_0035C8D0(Actor* self) {
    self->timer.start(119);
    func_00150A84(self, "SE_OBJ_FALL", 0);
}
