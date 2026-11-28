struct Request_002C11E8 {
    char storage[0x5c];
    Request_002C11E8(unsigned short id, unsigned frames, bool option);
};
struct SoundName_vt_006F5980 {
    SoundName_vt_006F5980(const char* name) : text(name) {}
    virtual ~SoundName_vt_006F5980() {}
    virtual void terminate_() const {}
    const char* text;
};
struct PlaybackController;
struct Timer {
    unsigned elapsed, duration;
    float rate;
    void start(unsigned n, unsigned first) {
        duration = n;
        rate = n ? 1.0f / n : 0.0f;
        elapsed = first;
    }
};
struct Effect {
    char prefix[0x61];
    bool enabled;
    void setEnabled(bool on);
};
struct Self {
    char prefix[0x410];
    PlaybackController* animation;
    char gap414[0x43c - 0x414];
    Effect* effect;
    char gap440[0x44c - 0x440];
    Timer timer;
};
extern "C" void func_0016898C(PlaybackController* anim, const Request_002C11E8& r);
extern "C" void func_00150A84(Self* self, const SoundName_vt_006F5980& name, int value);

extern "C" void func_00509E6C(Self* self) {
    func_0016898C(self->animation, Request_002C11E8(0, 10, false));
    self->timer.start(180, 0);
    self->effect->setEnabled(true);
    func_00150A84(self, SoundName_vt_006F5980("SE_LavaUp_UP_START"), 0);
}

void Effect::setEnabled(bool on) { enabled = on; }
