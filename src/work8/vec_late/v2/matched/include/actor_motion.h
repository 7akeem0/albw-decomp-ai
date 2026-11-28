#ifndef ALBW_DEFICIT_ACTOR_MOTION_H
#define ALBW_DEFICIT_ACTOR_MOTION_H

#include "vec3.h"

struct Random {
    unsigned func_00111A64();
    unsigned bounded(unsigned limit);
};

struct ActorFlags {
    unsigned bits;
    void change(unsigned mask, bool on);
};

struct ActorMotion {
    char pad0[0x2e];
    unsigned short variant;
    char pad30[0x374 - 0x30];
    Vec3 forward;
    char pad380[0x3d0 - 0x380];
    Vec3 position, velocity;
    char pad3e8[0x504 - 0x3e8];
    int offset;
    char pad508[0x59c - 0x508];
    ActorFlags flags;

    void func_0014EB3C();
    Random* func_0058A7D4();
};

#endif

