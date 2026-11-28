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
#ifndef ASTRA_R12_UNIFORM_VECTOR_H
#define ASTRA_R12_UNIFORM_VECTOR_H

struct UniformVector3 {
    float component[3];

    void setAll(float value) {
        for (unsigned axis = 0; axis < 3; ++axis)
            component[axis] = value;
    }
};
#endif

extern Vec3 bss_007438A4;

struct Enemy_00163B88 : MotionActorBase {
    unsigned char gap3e8[0x4e4 - 0x3e8];
    UniformVector3 scale;
    unsigned char gap4f0[0x908 - 0x4f0];
    MotionTimer timer;

    void func_004FC07C(int, int, unsigned);
    void func_00163A30(int);
    void func_004F87F8(int);
    void func_00163B88();
};

extern "C" void func_004F8864(MotionActorBase*, float, const Vec3&, unsigned);

void Enemy_00163B88::func_00163B88() {
    scale.setAll(0.95f);
    func_004FC07C(0, -1, 0);
    func_00163A30(1);
    stopXZ();
    timer.start(randU32(func_0058A7D4(), 150) + 30);
    func_004F87F8(1);
    func_004F8864(this, 0.6f, bss_007438A4, 0);
}
