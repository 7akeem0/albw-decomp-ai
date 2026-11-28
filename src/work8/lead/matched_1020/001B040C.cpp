typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

struct Vec3 {
    f32 x, y, z;
};

struct Actor {
    u8 pad0[0x3dc];
    Vec3 velocity;
    u8 pad3e8[0x59c - 0x3e8];
    u32 flags;
    u8 pad5a0[0x8e4 - 0x5a0];
    f32 value;
    u8 pad8e8[0x909 - 0x8e8];
    u8 active;
    u8 pad90a[0x9b8 - 0x90a];
    const f32* source;

    void resetFlag(u32 mask) { flags &= ~mask; }
    void setValue(const f32& v) { value = v; }
    void start(int kind);
};

void Actor::start(int kind)
{
    if (kind != 10) {
        velocity.x = 0.0f;
        velocity.z = 0.0f;
        resetFlag(8);
    }
    active = 1;
    setValue(*source);
}
