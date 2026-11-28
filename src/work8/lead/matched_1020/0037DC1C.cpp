#include "../../typed2/q6/matched/include/vec3.h"

struct Actor {
    unsigned char unknown00[0x3c4];
    Vec3 position;
};

struct PositionBounds {
    virtual void initialize();
    virtual void update();
    virtual void reset();
    virtual void func_0037DC1C(Vec3& position, const Vec3& testPosition);

    unsigned char unknown04[8];
    Actor* actor;
    Vec3 lower;
    Vec3 upper;
};

void PositionBounds::func_0037DC1C(Vec3& position, const Vec3& testPosition) {
    const float zero = 0.0f;
    Vec3 correction = Vec3::make(zero, zero, zero);
    Vec3 relative;
    relative.setSub(testPosition, actor->position);
    const Vec3& min = lower;
    const Vec3& max = upper;
    if (relative.x > max.x)
        correction.x = max.x - relative.x;
    else if (relative.x < min.x)
        correction.x = min.x - relative.x;
    if (relative.z > max.z)
        correction.z = max.z - relative.z;
    else if (relative.z < min.z)
        correction.z = min.z - relative.z;

    if (correction.x != zero || correction.y != zero || correction.z != zero)
        position.setAdd(position, correction);
}

#include "../../typed2/q6/matched/include/vec3_ops.inl"
#include "../../typed2/q6/matched/include/vec3_sub.inl"
