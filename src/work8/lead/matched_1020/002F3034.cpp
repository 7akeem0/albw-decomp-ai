#include "../../typed2/p9/matched/include/vec3.h"

typedef unsigned u32;
typedef int s32;
typedef float f32;

struct Timer {
    u32 current, duration;
    f32 rate;

    void start(u32 frames, u32 initial = 0) {
        duration = frames;
        if (!frames)
            rate = 0.0f;
        else
            rate = 1.0f / frames;
        current = initial;
    }
};

struct BitFlag32 {
    u32 v;
    void change(u32 mask, bool on) {
        if (on) v |= mask;
        else v &= ~mask;
    }
    void set(u32 mask) { change(mask, true); }
};

struct En {
    char pad000[0x3dc];
    Vec3 velocity;
    char pad3e8[0x59c - 0x3e8];
    BitFlag32 flags;
    char pad5a0[0x8cd - 0x5a0];
    unsigned char action;
    char pad8ce[0x920 - 0x8ce];
    u32 phase;
    char pad924[0xb0c - 0x924];
    Timer startup;
    char padb18[0xb24 - 0xb18];
    Timer recovery;
    void enter();
};

void func_004FABDC(En* e, s32 a, s32 b, s32 c);
void func_004FB4E0(En* e, f32 r);
f32 func_0058AC38(En* e);

void En::enter() {
    flags.set(4);
    flags.set(0x80);
    flags.set(1);
    flags.set(2);
    if (action != 0x21) {
        func_004FABDC(this, 3, -1, 0);
        velocity.zero();
        startup.start(52);
        phase = 1;
        recovery.start(static_cast<s32>(func_0058AC38(this)) + 30);
        func_004FB4E0(this, 1.1f);
    }
}

void Vec3::zero() {
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
}

