#include "../../vec_late/s8/matched/include/vec3.h"
struct Knob {
    float func_0053EE20() const;
    void func_0028D7A4(float v);
};
struct Pair {
    char pad0[0x3c];
    Knob a;
    char pad3d[0x5c - 0x3d];
    Knob b;
};
struct Mover {
    char pad0[0x30];
    Vec3* subject;
    Vec3* body;
    char pad38[0x4c - 0x38];
    Pair* knobs;
    char pad50[0x74 - 0x50];
    Vec3 ref;
    char pad80[0x170 - 0x80];
    int cooldown;
    unsigned char active;
    char pad175[0x178 - 0x175];
    float height;
    bool func_0038C2E8(const Vec3* pt, float f);
};
bool Mover::func_0038C2E8(const Vec3* pt, float f) {
    if (cooldown == 0 && f > 0.0f) {
        Vec3 away;
        away.setSub(*subject, ref);
        Vec3 n = *subject - *pt;
        n.func_00115DC8();
        n *= f * 0.4f;
        *body += n;
        knobs->a.func_0028D7A4(knobs->a.func_0053EE20() * 0.5f);
        knobs->b.func_0028D7A4(knobs->b.func_0053EE20() * 0.5f);
        cooldown = 20;
        active = 1;
        height = subject->y;
        return true;
    }
    return false;
}
#include "../../vec_late/s8/matched/include/vec3_ops.inl"
#include "../../vec_late/s8/matched/include/vec3_scale.inl"
#include "../../vec_late/s8/matched/include/vec3_sub.inl"
