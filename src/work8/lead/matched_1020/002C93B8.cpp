struct SoundName_006F5980 {
    SoundName_006F5980(const char* name) : text(name) {}
    virtual void terminate() const;
    const char* text;
};
struct Options { float delay; void* resource; };
struct Vec3 { float x, y, z; };
struct State { int frame; };
struct Actor {
    virtual bool isType(const void*) const;
    char pad4[0x40c - 4];
    State state;
    char pad410[0x438 - 0x410];
    void* target;
    char pad43c[0x44c - 0x43c];
    bool flag44c;
    char pad44d[0x458 - 0x44d];
    Vec3 position;
    char pad464[0x479 - 0x464];
    signed char flag479;
};
extern "C" bool func_0014E2A0(Actor*, void*, const Vec3*, unsigned, Options);
extern "C" void func_00663578(State*, signed char);
extern "C" void func_00150A84(Actor*, const SoundName_006F5980&, int);
extern "C" void func_002C93B8(Actor* actor)
{
    Options options = {0.0f, 0};
    func_0014E2A0(actor, actor->target, &actor->position, 0x1200, options);
    if (!actor->flag44c && !actor->flag479 && actor->state.frame > 600) {
        func_00663578(&actor->state, 0);
        func_00150A84(actor, "SE_SwitchCandle_OFF", 0);
    }
}
