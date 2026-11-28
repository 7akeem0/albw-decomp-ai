#include "../../vec_late/common/include/actor_motion.h"
#include "../../vec_late/common/include/vec3_ops.inl"
#include "../../vec_late/common/include/vec3_scale.inl"

#include "../../vec_late/common/include/timer.h"
struct Scene { };
extern Random* data_00715388;
extern Scene* data_00708998;
Vec3* func_00588F08(Scene*);
int func_0068C690(const Vec3&);

struct Wanderer : ActorMotion {
    char pad5a0[0x8ec - 0x5a0];
    int heading;
    char pad8f0[0x904 - 0x8f0];
    FrameTimer timer;
    void func_004FC07C(int, int, int);
    void func_004FC570();
    void func_001650DC();
};
void Wanderer::func_001650DC() {
    func_004FC07C(2, -1, 0);
    func_004FC570();
    velocity.y = 0.0f;
    timer.start(200 + data_00715388->bounded(100));
    Vec3 toPlayer;
    toPlayer.setSub(position, *func_00588F08(data_00708998));
    heading = func_0068C690(toPlayer);
    flags.change(0x30, false);
}

#include "../../vec_late/common/include/actor_motion.inl"
#include "../../vec_late/common/include/timer_ops.inl"
#include "../../vec_late/common/include/vec3_sub.inl"
