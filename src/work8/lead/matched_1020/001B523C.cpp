typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;

    void clear() {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
};

struct BitFlag32 {
    u32 bits;

    void reset(u32 mask) {
        bits &= ~mask;
    }
};

struct Actor {
    char pad3d0[0x3d0];
    Vec3 position;
    Vec3 velocity;
    char pad3e8[0x59c - 0x3e8];
    BitFlag32 flags;
    char pad5a0[0x950 - 0x5a0];
    f32 targetAmount;
    s32 targetAngle;

    void restart();
};

void func_004FC07C(Actor* self, u32 a, s32 b, s32 c);
Actor* func_005292FC(Actor* self);
void func_00115C70(Vec3* out, const Vec3& a, const Vec3& b);
s32 func_0068C690(const Vec3& direction);

void Actor::restart() {
    velocity.clear();
    targetAmount = 0.0f;
    func_004FC07C(this, 11, -1, 0);
    Actor* other = func_005292FC(this);
    if (other != 0) {
        Vec3 difference;
        func_00115C70(&difference, other->position, position);
        targetAngle = func_0068C690(difference);
    }
    flags.reset(0x80);
}
