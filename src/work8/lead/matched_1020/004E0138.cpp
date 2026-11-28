struct Vec3 {
    float x, y, z;
};

extern "C" const Vec3* func_00559B54();

struct Actor {
    char reserved_000[0x3dc];
    Vec3 velocity;
    char reserved_3e8[0x42c - 0x3e8];
    unsigned short mode;
    void func_004E0138();
};

void Actor::func_004E0138() {
    if (mode == 2) {
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
    } else {
        Vec3& out = velocity;
        out = *func_00559B54();
    }
}
