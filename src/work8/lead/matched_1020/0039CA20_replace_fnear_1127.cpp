#ifndef ASTRA_R13_STATE_MOTION_H
#define ASTRA_R13_STATE_MOTION_H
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

// Common actor placement, position and velocity fields.
struct StateMotion {
    unsigned char prefix[8];
    Vec3 placedPosition;
    unsigned char gap14[0x3d0 - 0x14];
    Vec3 position;
    Vec3 velocity;
    unsigned facing;
    bool func_004FC07C(unsigned clip, int argument, int force);
    void func_004FABDC(int clip, int argument, unsigned force);
};
#endif
#ifndef FABLE_UNIFORM_VECTOR_REF_H
#define FABLE_UNIFORM_VECTOR_REF_H
// Same class as astra/round12/uniform_vector.h; the value is taken by const reference
// (as FrameTimer::start takes its counts). 00163B88 and 00381528 stay exact with this text.
struct UniformVector3 {
    float component[3];

    void setAll(const float& value) {
        for (unsigned axis = 0; axis < 3; ++axis)
            component[axis] = value;
    }
};
#endif

extern "C" float func_004D80A4(Vec3*, unsigned angle, float speed);

struct Actor_0039CA20 : StateMotion {
    unsigned char gap3ec[0x430 - 0x3ec];
    unsigned phase;
    unsigned char gap434[0x450 - 0x434];
    FrameTimer timer;
    unsigned char gap45c[0x480 - 0x45c];
    UniformVector3 scale;
    unsigned char gap48c[0x4bc - 0x48c];
    float speed;
    void func_0039CA20();
};

void Actor_0039CA20::func_0039CA20() {
    timer.start(25);
    scale.setAll(0.01f);
    speed = 0.15f;
    func_004D80A4(&velocity, facing, speed);
    velocity.y = 0.0f;
    phase = 0;
}
