#include "../../vec_late/v1/include/vec3.h"

extern "C" int func_004904CC(float, float);
struct Enemy {
    char pad00[0x3d0];
    Vec3 position;
    Vec3 velocity;
    char pad3e8[0x91c - 0x3e8];
    int pitch;
    int yaw;
    char pad924[0x13];
    bool tracking;
    const Vec3& func_00520FC0();
    void func_004FABDC(int, int, int);
    void func_001A7A90();
    void startTracking();
};

void Enemy::func_001A7A90() {
    startTracking();
    const Vec3& player = func_00520FC0();
    const Vec3 pitchDirection = player - position;
    pitch = -func_004904CC(pitchDirection.y, __sqrtf(pitchDirection.x * pitchDirection.x + pitchDirection.z * pitchDirection.z));
    const Vec3 yawDirection = player - position;
    yaw = func_004904CC(yawDirection.x, yawDirection.z);
    func_004FABDC(2, -1, 0);
}

inline void Enemy::startTracking() {
    velocity.z = 0.0f;
    tracking = true;
    velocity.x = 0.0f;
}

#include "../../vec_late/v1/include/vec3_ops.inl"
