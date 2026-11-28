#ifndef ASTRA_MOTION_ACTOR_H
#define ASTRA_MOTION_ACTOR_H
#ifndef ASTRA_R11_VECTOR3_H
#define ASTRA_R11_VECTOR3_H
struct Vec3 {
    float x, y, z;
    void set(float vx, float vy, float vz);
    Vec3(float vx, float vy, float vz) { set(vx, vy, vz); }
};

inline void Vec3::set(float vx, float vy, float vz) {
    x = vx;
    y = vy;
    z = vz;
}
#endif

struct RandomSource { float func_0051CD84(float range); };

struct MotionEffectState {
    unsigned char prefix[0x22];
    unsigned char active;
    unsigned char gap23[0x30 - 0x23];
    unsigned short value30;
};

struct MotionActorBase;
struct ActorDispatch {
    unsigned char earlierSlots[0xac];
    void (*play)(MotionActorBase*, int, int);
};

struct MotionActorBase {
    const ActorDispatch* dispatch;
    unsigned char prefix04[0x3d0 - 4];
    Vec3 position;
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

struct FallingActor_006C9710 : MotionActorBase {
    unsigned char gap3e8[0x9a4 - 0x3e8];
    MotionTimer timer;
    void func_00181684();
};

void FallingActor_006C9710::func_00181684() {
    stopXZ();
    velocity.y = 0.1f;
    dispatch->play(this, 7, -1);
    timer.start(5);
}
