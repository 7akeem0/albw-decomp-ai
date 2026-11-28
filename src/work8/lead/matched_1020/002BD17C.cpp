typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

struct Timer {
    u32 current;
    u32 max;
    f32 rate;

    void start(u32 frames, u32 initial) {
        max = frames;
        if (frames)
            rate = 1.0f / frames;
        else
            rate = 0.0f;
        current = initial;
    }
};

struct Actor {
    char pad0[0x3dc];
    f32 x;
    f32 y;
    f32 z;
    char pad3e8[0x91c - 0x3e8];
    u32 source;
    char pad920[0x93c - 0x920];
    Timer timer;
    char pad948[0x95c - 0x948];
    u8 active;
};

extern "C" void func_004F88A0(Actor*, u32);
extern "C" void func_004FABDC(Actor*, u32, u32, u32);
extern "C" f32 func_0058AC38(Actor*);

extern "C" void func_002BD17C(Actor* actor) {
    func_004F88A0(actor, actor->source);
    actor->active = 1;
    func_004FABDC(actor, 5, (u32)-1, 0);
    actor->x = 0.0f;
    actor->y = 0.0f;
    actor->z = 0.0f;
    actor->timer.start((u32)(int)func_0058AC38(actor), 0);
}
