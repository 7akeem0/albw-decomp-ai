typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Flags32 {
    u32 value;

    void change(u32 mask, bool on)
    {
        if (on)
            value |= mask;
        else
            value &= ~mask;
    }

    void replace(u32 mask, u32 bits);
};

struct Child {
    u8 padding[0x2c];
    Flags32 flags;
};

struct Owner {
    u8 padding0[0x3dc];
    Vec3 zeroedPosition;
    u8 padding1[0x430 - 0x3e8];
    Child* first;
    Child* second;
    u8 padding2[0x59c - 0x438];
    Flags32 flags;
    u8 padding3[0x8f0 - 0x5a0];
    u32 animation;
};

void Flags32::replace(u32 mask, u32 bits)
{
    value = (value & ~mask) | bits;
}

extern "C" void func_004FB070(Owner*, f32);
extern "C" void func_004FACD4(Owner*, u32);
extern "C" void func_004F88A0(Owner*, u32);
extern "C" void func_004F9554(Child*, u32, u32, u32);
extern "C" void func_004FB024(Owner*);

extern "C" void func_002E4A28(Owner* owner)
{
    owner->zeroedPosition.x = 0.0f;
    owner->zeroedPosition.y = 0.0f;
    owner->zeroedPosition.z = 0.0f;

    func_004FB070(owner, 1.0f);
    func_004FACD4(owner, 0);
    owner->flags.change(4, false);
    owner->flags.change(0x300, false);
    func_004F88A0(owner, owner->animation);

    func_004F9554(owner->first, 9, 0, 1);
    func_004F9554(owner->second, 9, 0, 1);
    owner->first->flags.replace(0x700, 0x500);
    func_004FB024(owner);
}
