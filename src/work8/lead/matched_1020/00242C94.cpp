struct SoundName_vt006F5980 {
    const char* text;
    SoundName_vt006F5980(const char* name) : text(name) {}
    virtual ~SoundName_vt006F5980() {}
    virtual void assure() const {}
};
struct Vec3 {
    float x, y, z;
};
struct Actor;
struct Handle { void* effect; unsigned id; };
struct EffectResult { Handle handle; unsigned detail; };
struct Animator { EffectResult func_004A1B9C(const char*); };
struct ControlBlock {
    char prefix[0x18];
    void* resource;
    char gap[0x28 - 0x1c];
    Handle splash;
    Vec3 splashPosition;
    char control[0x30];
    unsigned char mode;
    bool disabled(Actor* a);
};
struct Actor {
    char pad0[0x36];
    unsigned short condition;
    char pad1[0x54 - 0x38];
    short area;
    char pad2[0x344 - 0x56];
    Animator* animator;
    char pad348[0x3d0 - 0x348];
    Vec3 position;
    char pad3[0x400 - 0x3dc];
    ControlBlock block;
};
extern "C" int func_00588BF0(Actor*, int);
extern "C" void func_0065F2D8(void*, int);
extern "C" int func_00588BE4(Actor*);
extern "C" int func_00581D60(void*);
extern "C" void func_00150CD0(Actor*, const SoundName_vt006F5980&, const Vec3*, int, int);
extern const int ro_0069345C, ro_00693470, ro_00693474;
extern void* data_0070C8E0;
inline bool ControlBlock::disabled(Actor* a) {
    return (a->block.mode == 0 && func_00588BF0(a, 0)) || (mode == 1 && !func_00588BF0(a, 0));
}
extern const int ro_00693460, ro_00693464, ro_00693468, ro_00693478;
static void startSplash(Actor* a, const char* name)
{
    Handle& h = a->block.splash;
    if (a->animator) h = a->animator->func_004A1B9C(name).handle;
    else h.id = 0;
}
extern "C" void func_00242C94(Actor* a)
{
    if (func_00588BE4(a) == ro_0069345C || func_00588BE4(a) == ro_00693460 ||
        func_00588BE4(a) == ro_00693464) { if (!a->block.splash.effect) startSplash(a, "Splash2"); }
    else if (func_00588BE4(a) == ro_00693468 || func_00588BE4(a) == ro_00693478)
        { if (!a->block.splash.effect) startSplash(a, "Splash"); }
    if (a->condition && !a->block.disabled(a) && a->block.resource)
        func_0065F2D8(a->block.control, 4);
    if (func_00588BE4(a) != ro_00693470 && func_00588BE4(a) != ro_00693474 &&
        func_00581D60(data_0070C8E0) == a->area) {
        func_00150CD0(a, SoundName_vt006F5980("SE_Water_FALL"), &a->position, 0, 0);
        if (a->block.splash.effect)
            func_00150CD0(a, SoundName_vt006F5980("SE_Water_FALL"), &a->block.splashPosition, 1, 0);
    }
}
