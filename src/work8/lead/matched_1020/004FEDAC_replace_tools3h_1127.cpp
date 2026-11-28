#ifndef ASTRA_ROUND10_RANDOM_RANGE_H
#define ASTRA_ROUND10_RANDOM_RANGE_H
#ifndef ASTRA_MOTION_ACTOR_H
#define ASTRA_MOTION_ACTOR_H
#ifndef ASTRA_VECTOR3_H
#define ASTRA_VECTOR3_H

struct Vec3 {
    float x, y, z;
    Vec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};

#endif

struct RandomSource { float func_0051CD84(float range); };

struct MotionEffectState {
    unsigned char prefix[0x22];
    unsigned char active;
    unsigned char gap23[0x30 - 0x23];
    unsigned short value30;
};

struct MotionActorBase {
    unsigned char prefix[0x3dc];
    Vec3 velocity;

    void stopXZ();
    RandomSource* func_0058A7D4();
    void func_004FABDC(int, int, unsigned);
};

inline void MotionActorBase::stopXZ() {
    velocity.x = 0.0f;
    velocity.z = 0.0f;
}

struct MotionTimer {
    unsigned current, maximum;
    float rate;
    void start(unsigned duration, unsigned elapsed = 0) {
        maximum = duration;
        if (duration) rate = 1.0f / duration;
        else rate = 0.0f;
        current = elapsed;
    }
};
#endif

extern "C" unsigned func_00111A64(RandomSource*);

inline unsigned randU32(RandomSource* random, unsigned limit) {
    return static_cast<unsigned>((static_cast<unsigned long long>(func_00111A64(random)) * limit) >> 32);
}
#endif

struct Enemy_004FEDAC : MotionActorBase {
    unsigned char gap3e8[0x8f4 - 0x3e8];
    MotionTimer timer;

    int func_0058AB74();
    float func_0058AA40();
    void func_004FC07C(int, int, unsigned);
    void func_004FB0A4(float);
    void func_004FEDAC();
};

void Enemy_004FEDAC::func_004FEDAC() {
    if (func_0058AB74() == 1) {
        const float frame = func_0058AA40();
        func_004FC07C(0, -1, 0);
        func_004FB0A4(frame);
    } else {
        func_004FC07C(0, -1, 0);
    }
    velocity.x = 0.0f;
    velocity.z = 0.0f;
    timer.start(randU32(func_0058A7D4(), 150) + 30);
}
