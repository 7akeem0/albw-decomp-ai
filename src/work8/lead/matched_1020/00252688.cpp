#include "../../deficit_t1/include/vec3.h"
#include "../../deficit_t1/include/safe_string.h"

struct Part { void func_00151148(int); };
struct Actor {
    char pad0[0x3d0];
    Vec3 position;
    Vec3 velocity;
    char pad3e8[0x520 - 0x3e8];
    Part* part;
    char pad524[0x550 - 0x524];
    float weight;
    char pad554[0x89c - 0x554];
    Vec3 lastPosition;
    void func_00150A84(const Name_006F5980&, int);
    void func_00252688();
};
void Actor::func_00252688() {
    part->func_00151148(0);
    weight = 1.0f;
    velocity *= 0.3f;
    velocity.y = -0.2f;
    lastPosition.x = position.x;
    lastPosition.y = position.y;
    lastPosition.z = position.z;
    func_00150A84("SE_TurtleTurn_WATER", 0);
}

#include "../../deficit_t1/include/vec3_ops.inl"
#include "../../deficit_t1/include/vec3_scale.inl"


