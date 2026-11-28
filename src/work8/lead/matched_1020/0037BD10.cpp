#include "../../deficit_t1/include/vec3.h"
#include "../../deficit_t1/include/vec3_ops.inl"
#include "../../deficit_t1/include/vec3_scale.inl"

#include "../../deficit_t1/include/timer.h"
struct HeadingActor {
    char pad0[0x3dc];
    Vec3 velocity;
    unsigned facing;
    Vec3 func_004FBF58();
};
struct Motion {
    HeadingActor* actor;
    FrameTimer duration, step;
    unsigned heading;
    Vec3 acceleration;
    void func_0037BD10(unsigned, float, float);
};
void Motion::func_0037BD10(unsigned frames, float speed, float accel) {
    Vec3 axis = actor->func_004FBF58();
    actor->velocity.func_00115D70(axis, speed);
    acceleration.func_00115D70(axis, accel);
    duration.start(frames);
    step.start(4);
    heading = actor->facing;
}

#include "../../deficit_t1/include/timer_ops.inl"
