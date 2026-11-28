#include "../../vec_late/common/include/vec3.h"
struct Holder { char pad[0x1c]; Vec3* target; };
extern Holder* data_0070FB60;
extern int func_0068C690(const Vec3&);
struct Actor {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x936 - 0x3dc];
    unsigned char active;
    char pad937[0xa20 - 0x937];
    int angle;
    void func_002B7A88();
};
void Actor::func_002B7A88() {
    if (active == 1) {
        Vec3 d;
        d.setSub(*data_0070FB60->target, position);
        angle = func_0068C690(d);
    }
}
#include "../../vec_late/common/include/vec3_ops.inl"
#include "../../vec_late/common/include/vec3_sub.inl"
