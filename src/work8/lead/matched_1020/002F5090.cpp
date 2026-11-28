#include "../../vec_late/common/include/vec3.h"
struct Info {
    char pad0[8];
    int angle;
    float height;
};
extern int func_0068C690(const Vec3&);
struct Actor {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0xc58 - 0x3dc];
    Vec3 offset;
    char padc64[0xe30 - 0xc64];
    Vec3 target;
    void func_002F5090(Info* info, Vec3* out);
};
void Actor::func_002F5090(Info* info, Vec3* out) {
    if (info && out) {
        Vec3 p = position;
        p += offset;
        out->set(p);
        Vec3 d;
        d.setSub(target, position);
        info->angle = func_0068C690(d);
        info->height += 3.0f;
    }
}
#include "../../vec_late/common/include/vec3_ops.inl"
#include "../../vec_late/common/include/vec3_sub.inl"
