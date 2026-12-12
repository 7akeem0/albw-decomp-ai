typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

#pragma diag_suppress 1,68,111,120,129,144,147,167,174,177,186,191,513,550,940,1293,1295,1296,230,2523
#pragma diag_warning 188

struct Vec3
{
    f32 x;
    f32 y;
    f32 z;

    void set(f32 a, f32 b, f32 c)
    {
        x = a;
        y = b;
        z = c;
    }
};

struct Timer
{
    u32 current;
    u32 maximum;
    f32 rate;

    void start(u32 frames, u32 initial = 0)
    {
        maximum = frames;
        if (frames)
            rate = 1.0f / (f32)frames;
        else
            rate = 0.0f;
        current = initial;
    }
};

struct Flagged
{
    u8 pad0[0x44];
    u8 flag;
};

struct Holder
{
    u8 pad0[4];
    Vec3 position;
};

struct C
{
    u8 pad0[0x3d0];
    Vec3 position;
    u8 pad3dc[0x8c5 - 0x3dc];
    u8 state;
    u8 pad8c6[0x8e4 - 0x8c6];
    u8 mode;
    u8 pad8e5[0x9f8 - 0x8e5];
    Holder* holder;
    Flagged* flags;
    u8 pad9a0[0xa68 - 0xa00];
    Timer timer;
    void launch();
};

extern "C" f32 func_0054DE3C(C* self, int a, int b);
extern "C" void func_004356B4(Holder* holder);
extern "C" void func_004FC07C(C* self, int a, int b, int c);
extern "C" f32 func_0058AC38(C* self);
static f32 offsetHeight(f32 height, f32 offset);

static void setActive(Flagged* flags, bool on)
{
    flags->flag = on;
}

void C::launch()
{
    setActive(flags, true);
    Vec3 positionCopy = position;
    f32 height = func_0054DE3C(this, 0, 1);
    f32 y = offsetHeight(height, positionCopy.y);
    holder->position.set(positionCopy.x, y, positionCopy.z);
    func_004356B4(holder);

    if (state != 0x17)
    {
        if (mode == 2)
            func_004FC07C(this, 1, 0, 0);
        else
            func_004FC07C(this, 0xe, 0, 0);
        timer.start((u32)func_0058AC38(this));
    }
}

static f32 offsetHeight(f32 height, f32 offset)
{
    return height + offset;
}
