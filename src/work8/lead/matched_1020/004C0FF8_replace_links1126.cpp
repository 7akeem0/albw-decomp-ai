#include "../../vec_late/w1/matched/include/vec3.h"
int func_004904CC(float, float);
struct Obj {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    int angle;
    const Vec3* func_00520FC0() const;
    void func_004C0FF8(float rate, float lo, float hi);
};
extern "C" void func_0051D2F4(int* cur, int target, float rate, int a, int b);
void Obj::func_004C0FF8(float rate, float lo, float hi) {
    Vec3 d;
    Vec3 p = *func_00520FC0();
    d.zero();
    d.setSub(p, position);
    func_0051D2F4(&angle, func_004904CC(d.x, d.z), rate, (int)lo, (int)hi);
}
#include "../../vec_late/w1/matched/include/vec3_ops.inl"
#include "../../vec_late/w1/matched/include/vec3_sub.inl"
inline void Vec3::zero() { x = 0.0f; y = 0.0f; z = 0.0f; }
