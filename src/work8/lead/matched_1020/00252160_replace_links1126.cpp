#include "../../vec_late/s1/matched/include/vec3.h"
#include "../../vec_late/s1/matched/include/sm.h"
inline void approach(float& v, float t, float r) { v += (t - v) * r; }
struct Smooth { float value; };
struct Obj {
    char pad0[0x3d0];
    Vec3 position;
    Vec3 velocity;
    char pad3e8[0x4fc - 0x3e8];
    StateMgr<Obj> machine;
    char pad520[0x550 - 0x520];
    Smooth blend;
    void func_00252160();
};
void Obj::func_00252160() {
    approach(blend.value, 0.8f, 0.1f);
    position += velocity;
    if (static_cast<int>(machine.count.v) > 20) machine.changeState(6);
}
template struct StateMgr<Obj>;
#include "../../vec_late/s1/matched/include/vec3_ops.inl"

