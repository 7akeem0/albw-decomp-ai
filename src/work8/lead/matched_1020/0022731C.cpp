#include "../../vec_late/v2/matched/include/vec3.h"

struct Controller {
    char storage[0x28];
    void func_0036BFD0(int, int);
};
struct Actor {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x48c - 0x3dc];
    Controller controller;
    Vec3* focus;
    char pad4b8[0x580 - 0x4b8];
    unsigned char mode;
    char pad581[0x704 - 0x581];
    Vec3 target;
    void func_0022731C();
};

extern Vec3 bss_0074D374;

void Actor::func_0022731C() {
    target.set(position + bss_0074D374);
    mode = 2;
    focus = &target;
    controller.func_0036BFD0(-1, -1);
}

#include "../../vec_late/v2/matched/include/vec3_ops.inl"
