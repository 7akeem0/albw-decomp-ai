#include "../../vec_late/v2/matched/include/vec3.h"
#include "../../vec_late/v2/matched/include/actor_motion.h"

struct Actor {
    char pad0[8];
    Vec3 home;
    char pad5ac[0x8e0 - 0x14];
    Vec3 destination;
    char pad8ec[0x908 - 0x8ec];
    unsigned wait;
    Random* func_0058A7D4();
    void func_004FC07C(int, int, int);
    void func_001B278C();
};

extern "C" void func_004D80A4(Vec3*, unsigned angle, float length);

void Actor::func_001B278C() {
    func_004FC07C(1, -1, 0);
    func_004D80A4(&destination, func_0058A7D4()->bounded(0xff49f49fU), 4.8f);
    destination.y = 0.0f;
    destination += home;
    wait = 180 + func_0058A7D4()->bounded(240);
}

#include "../../vec_late/v2/matched/include/vec3_ops.inl"
#include "../../vec_late/v2/matched/include/actor_motion.inl"
