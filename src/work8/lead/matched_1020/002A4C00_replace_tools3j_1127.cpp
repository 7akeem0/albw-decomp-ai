#ifndef ASTRA_R12_TURN_ACTOR_H
#define ASTRA_R12_TURN_ACTOR_H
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

struct TurnActor : MotionActorBase {
    unsigned facing;
    unsigned char gap3ec[0xb24 - 0x3ec];
    float horizontalSpeed;
    unsigned char gapb28[0xb54 - 0xb28];
    FrameTimer timer;
    unsigned char gapb60[0xb7c - 0xb60];
    unsigned heading;
    int turnStep, turnOffset;
    unsigned char gapb88[0xb91 - 0xb88];
    unsigned char variation, phase, fieldb93;
    bool flagb94;

    void func_002A6B54();
    void func_004FC07C(int, int, unsigned);
    void func_002A45FC(int skipTimer);
    void func_002A4C00();
};
#endif
#ifndef ASTRA_ROUND10_RANDOM_RANGE_H
#define ASTRA_ROUND10_RANDOM_RANGE_H

extern "C" unsigned func_00111A64(RandomSource*);

inline unsigned randU32(RandomSource* random, unsigned limit) {
    return static_cast<unsigned>((static_cast<unsigned long long>(func_00111A64(random)) * limit) >> 32);
}
#endif

void TurnActor::func_002A4C00() {
    variation = 1;
    variation += randU32(func_0058A7D4(), 3);
    func_002A45FC(0);
    horizontalSpeed = 0.0f;
    stopXZ();
    heading = facing;
    func_004FC07C(22, -1, 0);
}
