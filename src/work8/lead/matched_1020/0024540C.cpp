#include "../../vec_late/s1/matched/include/vec3.h"
int func_0068C690(const Vec3&);
struct Obj {
    char pad0[0x24];
    int fallback;
    char pad28[0x3d0 - 0x28];
    Vec3 position;
    char pad3dc[0x9d9 - 0x3dc];
    unsigned char mode;
    const Vec3* func_00520FC0() const;
    int func_0024540C();
};
int Obj::func_0024540C() {
    if (mode == 2) {
        Vec3 player = *func_00520FC0();
        Vec3 dir = player - position;
        return func_0068C690(dir);
    }
    return fallback;
}
#include "../../vec_late/s1/matched/include/vec3_ops.inl"
