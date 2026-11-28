#include "../../fable_root/x6/matched/include/vec3.h"

#include "../../fable_root/x6/matched/include/timer.h"
struct TargetActor {
    char pad0[0x374];
    Vec3 forward;
    char pad380[0x3d0 - 0x380];
    Vec3 position;
    Vec3 velocity;
    char pad3e8[0x4fc - 0x3e8];
    int counter;
    char pad500[0x8f0 - 0x500];
    Vec3 target;
    char pad8fc[0x914 - 0x8fc];
    FrameTimer timer;
    void func_004FABDC(int, int, int);
    void func_0014EB3C();
    void func_0021CF44();
};
void TargetActor::func_0021CF44() {
    func_004FABDC(2, -1, 0);
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    counter = 0;
    timer.start(6);
    func_0014EB3C();
    target.set(position);
    target += forward * 0.3f;
}

#include "../../fable_root/x6/matched/include/vec3_ops.inl"
#include "../../fable_root/x6/matched/include/vec3_scale.inl"

#include "../../fable_root/x6/matched/include/timer_ops.inl"
