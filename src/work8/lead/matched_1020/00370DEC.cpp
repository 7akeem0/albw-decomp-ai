#include "../../fable_root/x6/matched/include/actor_motion.h"
#include "../../fable_root/x6/matched/include/vec3_ops.inl"
#include "../../fable_root/x6/matched/include/vec3_scale.inl"

#include "../../fable_root/x6/matched/include/timer.h"
struct State { unsigned counter; void func_00666FD0(int); };
struct TransitionActor : ActorMotion {
    char pad5a0[0x8bc - 0x5a0];
    State state;
    char pad8c0[0x904 - 0x8c0];
    FrameTimer delay;
    FrameTimer transition;
    Vec3 direction;
    bool waiting;
    void func_00370DEC();
};
void TransitionActor::func_00370DEC() {
    if (waiting && delay.tick()) waiting = false;
    if (state.counter == 20) flags.change(0x80, true);
    if (variant && transition.tick()) state.func_00666FD0(2);
    velocity.set(direction * 0.2f);
}

#include "../../fable_root/x6/matched/include/actor_motion.inl"
