#ifndef ASTRA_R13_TURN_INTERVAL_H
#define ASTRA_R13_TURN_INTERVAL_H
#ifndef ASTRA_R13_WORLD_RANDOM_H
#define ASTRA_R13_WORLD_RANDOM_H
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

struct WorldRandom {
    unsigned char prefix[0x660];
    RandomSource random;
};
extern WorldRandom* data_007124F0;
#endif

struct TurningActor {
    unsigned char prefix[0x3e8];
    unsigned facing;
    unsigned char gap3ec[0x990 - 0x3ec];
    unsigned turnStep;
    unsigned short remainingFrames;
    void func_00314B64();
    void func_00314A98();
};
#endif

void TurningActor::func_00314B64() {
    enum { oneDegree = 0x00b60b60 };
    turnStep = oneDegree + randU32(&data_007124F0->random, oneDegree);
    remainingFrames = 200 + randU32(&data_007124F0->random, 200);
}
