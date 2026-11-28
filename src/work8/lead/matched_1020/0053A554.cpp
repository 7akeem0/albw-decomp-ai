#include "../../vec_late/v1/matched/include/vec3.h"

struct RotationVector : Vec3 { void func_004D7F70(int); };
struct Actor {
    char pad00[0x3e8];
    int facing;
    char pad3ec[0xb7c - 0x3ec];
    Vec3 pivot;
    char padb88[0xbe8 - 0xb88];
    int turn;
    void func_0053A554(RotationVector& result, const Vec3& point);
};

void Actor::func_0053A554(RotationVector& result, const Vec3& point) {
    result.set(point);
    result.func_004D7F70(facing);
    if (point.z > pivot.z) {
        result -= pivot;
        result.func_004D7F70(turn);
        result += pivot;
    }
}

#include "../../vec_late/v1/matched/include/vec3_ops.inl"
#include "../../vec_late/v1/matched/include/vec3_extra.inl"
