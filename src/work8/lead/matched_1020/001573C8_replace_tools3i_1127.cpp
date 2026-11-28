#ifndef ASTRA_ROUND9_MOTION_FLAGS_H
#define ASTRA_ROUND9_MOTION_FLAGS_H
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

struct MotionFlagWord {
    unsigned bits;
    void set(unsigned mask) { bits |= mask; }
};

struct EffectMotionActor : MotionActorBase {
    unsigned char gap3e8[0x420 - 0x3e8];
    MotionEffectState* effect;
    unsigned char gap424[0x59c - 0x424];
    MotionFlagWord flags;
};
#endif

struct StateActor_001573C8 : EffectMotionActor {
    unsigned char gap5a0[0x8e4 - 0x5a0];
    MotionTimer timer;
    unsigned char gap8f0[0xa30 - 0x8f0];
    bool randomizeDuration;
    void func_001573C8();
};

void StateActor_001573C8::func_001573C8() {
    effect->active = 0;
    flags.set(0x80);
    if (randomizeDuration) {
        timer.start(100 + int(func_0058A7D4()->func_0051CD84(30.0f)));
        randomizeDuration = false;
    } else {
        timer.start(100);
    }
    velocity.x = 0.0f;
    velocity.z = 0.0f;
    func_004FABDC(0, -1, 0);
}
