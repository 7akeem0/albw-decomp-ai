#include "../../vec_late/common/include/vec3.h"
struct Effects { char pad[0x18]; struct Spawner* spawner; };
struct Spawner { void func_001E8440(const Vec3& pos, bool flag); };
extern Effects* data_00708998;
struct Actor {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x8cc - 0x3dc];
    signed char state;
    Vec3* func_00520FC0();
    void func_004F68AC(int);
    void func_00267404(int arg);
};
void Actor::func_00267404(int arg) {
    if (state != 15 && state != 17 && state != 18 && state != 20) {
        Vec3 mid;
        mid.setAdd(position, *func_00520FC0());
        mid *= 0.5f;
        data_00708998->spawner->func_001E8440(mid, true);
    }
    func_004F68AC(arg);
}
#include "../../vec_late/common/include/vec3_ops.inl"
#include "../../vec_late/common/include/vec3_scale.inl"
#include "../../vec_late/common/include/vec3_sub.inl"
