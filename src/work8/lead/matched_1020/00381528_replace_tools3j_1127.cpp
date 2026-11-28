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

struct StateActor_00381528 : MotionActorBase {
    unsigned char gap3e8[0xabc - 0x3e8];
    UniformVector3 displacement;
    unsigned char gapac8[0xb04 - 0xac8];
    float fieldb04;
    unsigned char gapb08[0xb24 - 0xb08];
    unsigned char flagb24;
    unsigned char gapb25[0xb2c - 0xb25];
    unsigned char flagb2c;
    void func_0037EC94();
    void func_004FC07C(int, int, unsigned);
    void func_00381528();
};

void StateActor_00381528::func_00381528() {
    flagb2c = 0;
    fieldb04 = 0.0f;
    stopXZ();
    displacement.setAll(0.0f);
    func_0037EC94();
    func_004FC07C(6, -1, 0);
    flagb24 = 0;
}
