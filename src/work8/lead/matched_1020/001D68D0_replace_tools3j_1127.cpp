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
#ifndef ASTRA_R12_START_TIMER_H
#define ASTRA_R12_START_TIMER_H

struct FrameTimer {
    unsigned current, maximum;
    float rate;

    void start(unsigned duration, const unsigned& elapsed = 0) {
        maximum = duration;
        if (duration) rate = 1.0f / duration;
        else rate = 0.0f;
        current = elapsed;
    }
};
#endif

struct Actor_006D16A0 : MotionActorBase {
    unsigned char gap3e8[0x42c - 0x3e8];
    unsigned short field42c;
    unsigned char gap42e[0x548 - 0x42e];
    FrameTimer timer;
    void func_001D68D0();
};

void Actor_006D16A0::func_001D68D0() {
    stopXZ();
    velocity.y = -0.175f;
    field42c = 0;
    timer.start(3);
}
