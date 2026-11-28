#include "../../vec_late/common/include/vec3.h"
#include "../../vec_late/common/include/timer.h"
struct Actor {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x850 - 0x3dc];
    FrameTimer timer;
    Vec3* func_00520FC0();
    void func_0017B378(int* angle, int a, int b);
    void func_0017B688();
    void func_0017D5A4();
};
extern int func_0068C690(const Vec3&);
void Actor::func_0017D5A4() {
    Vec3 d;
    d.setSub(*func_00520FC0(), position);
    int* out = 0;
    int angle = func_0068C690(d);
    if (timer.current > 30) out = &angle;
    func_0017B378(out, 1, 0);
    if (timer.tick()) func_0017B688();
}
#include "../../vec_late/common/include/vec3_ops.inl"
#include "../../vec_late/common/include/timer_ops.inl"
#include "../../vec_late/common/include/vec3_sub.inl"
