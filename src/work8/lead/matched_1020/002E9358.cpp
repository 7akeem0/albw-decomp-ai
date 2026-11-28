typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern "C" void func_004F9554(void*, u32, u32, u32);
extern "C" void func_004F88A0(void*, u32);
extern "C" void func_004FAD90(void*);
extern "C" void func_003A42B0(void*, u32);
extern "C" bool func_004FC07C(void*, u16, int, bool);

struct Flag32 {
    u32 value;
    void change(u32 mask, bool on)
    {
        if (on) {
            value |= mask;
        } else {
            value &= ~mask;
        }
    }
};

struct Timer {
    u32 current;
    u32 duration;
    f32 rate;

    void setDuration(u32 frames)
    {
        duration = frames;
        rate = 1.0f / frames;
    }
};

struct Action {
    u8 m0[0x10];
};

struct State800 {
    u8 m0[0xCD];
    u8 m8CD;
    u8 m8CE[0xEC - 0xCE];
    Action action;
    u8 mFC[0x136 - 0xFC];
    u8 m936;
    u8 m937[0x30C - 0x137];
    Timer timer;
    u8 m318[0x33F - 0x318];
    u8 m33F;
    u8 m340[0x420 - 0x340];
    u32 mC20;
};

struct Actor {
    u8 m0[0x3A4];
    u32 m3A4;
    u8 m3A8[0x430 - 0x3A8];
    void* m430;
    void* m434;
    u8 m438[0x508 - 0x438];
    s16 m508;
    u8 m50A[0x59C - 0x50A];
    Flag32 flags;
    u8 m5A0[0x800 - 0x5A0];
    State800 state;
};

extern "C" void func_002E9358(Actor* actor)
{
    if (actor->state.m8CD == 33) {
        return;
    }

    func_004F9554(actor->m430, 0, 0, 1);
    func_004F9554(actor->m434, 0, 0, 1);
    func_004F88A0(actor, actor->m3A4);
    func_004FAD90(actor);

    actor->flags.change(4, true);
    actor->flags.change(0x80, true);
    actor->flags.change(1, true);
    actor->flags.change(2, true);

    Timer& timer = actor->state.timer;
    u32 frames = 0x258;
    timer.duration = frames;
    timer.rate = 1.0f / frames;
    timer.current = 0;
    func_003A42B0(&actor->state.action, 0);
    actor->state.mC20 = actor->m508;
    func_004FC07C(actor, 0x24, -1, false);
}
