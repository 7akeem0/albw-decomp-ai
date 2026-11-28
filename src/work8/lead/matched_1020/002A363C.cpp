#include "../../vec_late/common/include/vec3.h"
extern const Vec3 data_007A9260;
struct Actor {
    char pad0[0x3d0];
    Vec3 position;
    Vec3 velocity;
    char pad3e8[0xa78 - 0x3e8];
    Vec3 result;
    char padA84[0xb24 - 0xa84];
    float param;
    void func_0014FAFC(float);
    void func_002A22CC();
    void func_002A363C(int angle);
};
extern void func_004D7F70(Vec3*, int);
void Actor::func_002A363C(int angle) {
    float savedY = velocity.y;
    func_0014FAFC(param);
    velocity.y = savedY;
    Vec3 v;
    v.set(data_007A9260);
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 4.0f;
    func_004D7F70(&v, angle);
    result.setAdd(v, position);
    func_002A22CC();
}
#include "../../vec_late/common/include/vec3_ops.inl"
#include "../../vec_late/common/include/vec3_sub.inl"
