// The game's string view has a vptr at +0 and its text pointer at +4.
struct SafeString_006F5980 {
    SafeString_006F5980(const char* s) : text(s) {}
    virtual void assure() const;
    const char* text;
};
struct SoundManager;
struct SoundHandle;
extern SoundManager* data_00711F50;

struct EffectHandle { void* object; unsigned id; };
struct Animation;
struct StateManager { unsigned char data[0x24]; };
struct Actor {
    unsigned char prefix[0x344];
    Animation* animation;
    unsigned char beforeState[0x420 - 0x348];
    StateManager state;
};

extern "C" bool func_00588BF0(Actor*, unsigned);
extern "C" EffectHandle func_004A1B9C(Animation*, const char*);
extern "C" void func_0065A0A8(StateManager*, signed char);
extern "C" bool func_00587F74(SoundManager*, const SafeString_006F5980&, SoundHandle*);

extern "C" void func_0019C4B0(Actor* p) {
    if (func_00588BF0(p, 0)) {
        const char* name = "Go";
        if (p->animation)
            func_004A1B9C(p->animation, name);
        func_0065A0A8(&p->state, 1);
        func_00587F74(data_00711F50, "SE_S_WARP_FLOOR_APPEAR", 0);
    }
}
