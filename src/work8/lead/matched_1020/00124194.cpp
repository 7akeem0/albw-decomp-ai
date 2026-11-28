#include "../../deficit_t1/include/actor_motion.h"

struct Actor : ActorMotion {
    char pad5a0[0x8f8 - 0x5a0];
    float timer;
    void func_00124194();
};

void Actor::func_00124194() {
    func_0014EB3C();
    (velocity = forward) *= 0.04f;
    timer = int(25 + func_0058A7D4()->bounded(40));
}

#include "../../deficit_t1/include/vec3_scale.inl"

#include "../../deficit_t1/include/actor_motion.inl"
