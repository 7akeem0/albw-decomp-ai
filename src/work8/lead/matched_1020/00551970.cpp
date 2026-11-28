#include "../../vec_late/s12/matched/include/vec3.h"

struct Info { char pad[0x18]; unsigned char kind; };
extern Info* data_00709DF8;

struct Actor {
    char pad0[0x36c];
    float baseY;
    char pad370[0x3d0 - 0x370];
    Vec3 position;
    char pad3dc[0x4c4 - 0x3dc];
    float radius;
    char pad4c8[0x508 - 0x4c8];
    unsigned char state;
    bool func_0054EA0C();
    void func_0054E6B0(Vec3* out, int* angle);
    float func_0054E4C4(Vec3* v, int a);
    bool func_0054E650(float value, float center, float radius);
    int func_0054E228(int arg);
    int func_00551970(int arg);
};

int Actor::func_00551970(int arg) {
    float d = position.y - baseY;
    if ((d > 0.0f ? d : -d) > radius || state == 5 || func_0054EA0C())
        return 0;
    int angle = 0;
    Vec3 v;
    func_0054E6B0(&v, &angle);
    if (func_0054E650(func_0054E4C4(&v, -1), position.y, radius))
        return 0;
    if (data_00709DF8->kind == 0x12) {
        v.setAdd(position * 0.4f, v * 0.6f);
        if (func_0054E650(func_0054E4C4(&v, -1), position.y, radius))
            return 0;
    }
    return func_0054E228(arg);
}
#include "../../vec_late/s12/matched/include/vec3_ops.inl"
#include "../../vec_late/s12/matched/include/vec3_scale.inl"
#include "../../vec_late/s12/matched/include/vec3_sub.inl"
