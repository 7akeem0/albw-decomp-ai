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
    char prefix[0x438 - 4];
    Timer timer;
    bool enabled;
};
struct SafeString_006F5980 {
    SafeString_006F5980(const char* s) : text(s) {}
    virtual ~SafeString_006F5980() {}
    virtual void terminate() const;
    const char* text;
};
struct Audio;
struct SoundHandle;
extern Audio* data_00711F50;
extern "C" void func_001C6FA8(Actor*);
extern "C" bool func_00587F74(Audio*, const SafeString_006F5980&, SoundHandle*);
extern "C" void func_001C6E20(Actor* self) {
    self->timer.start(60);
    self->enabled = true;
    func_001C6FA8(self);
    func_00587F74(data_00711F50, "SE_S_WARP_HOLE_APPEAR_SAGE_OUT", 0);
}
