#include "../../fable_root/x6/matched/include/vec3.h"
#include "../../fable_root/x6/matched/include/vec3_ops.inl"
#include "../../fable_root/x6/matched/include/vec3_scale.inl"

#include "../../fable_root/x6/matched/include/timer.h"
struct MotionActor {
    char pad0[0x374];
    Vec3 forward;
    char pad380[0x3dc - 0x380];
    Vec3 velocity;
    char pad3e8[0x500 - 0x3e8];
    unsigned frame;
    char pad504[0x920 - 0x504];
    FrameTimer timer;
    char pad92c[0x934 - 0x92c];
    unsigned startFrame;
    void func_004FB4E0(float);
    void func_00357D3C();
};
void MotionActor::func_00357D3C() {
    startFrame = frame;
    velocity.set(forward * 0.14f);
    func_004FB4E0(1.0f);
    timer.start(500);
}

#include "../../fable_root/x6/matched/include/timer_ops.inl"
