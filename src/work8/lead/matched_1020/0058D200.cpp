#include "../../vec_late/s1/matched/include/vec3.h"
#include "../../vec_late/s1/matched/include/vec3_ops.inl"
struct World { char pad[0x1c]; Vec3* pos; };
extern World* data_0070FB60;
struct Obj {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x548 - 0x3dc];
    bool flag;
    int func_0058D200();
};
int Obj::func_0058D200() {
    if (!flag) {
        Vec3 d = position - *data_0070FB60->pos;
        return 0x1b;
    }
    return 0;
}
