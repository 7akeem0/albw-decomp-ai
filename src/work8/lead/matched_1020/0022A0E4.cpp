typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

struct Flag32 {
    u32 value;
    void change(u32 mask, bool on) {
        if (on) value |= mask;
        else value &= ~mask;
    }
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
    void clear();
};

struct Actor {
    u8 m0[0x3DC];
    Vec3 position;
    u8 m3E8[0x59C - 0x3E8];
    Flag32 flags;
    u8 m5A0[0xD08 - 0x5A0];
    u8 state;
};

extern "C" void func_004FABDC(void*, u32, u32, u32);
extern "C" void func_004FB4E0(void*, f32);

extern "C" void func_0022A0E4(Actor* actor)
{
    actor->flags.change(1, false);
    actor->flags.change(2, false);
    actor->flags.change(0xC, false);
    actor->flags.change(0x80, false);
    func_004FABDC(actor, 9, 0, 0);
    func_004FB4E0(actor, 0.0f);
    actor->position.clear();
    actor->state = 0;
}

void Vec3::clear()
{
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
}
