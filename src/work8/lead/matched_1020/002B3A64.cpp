
#include "../../typed2/p2/matched/include/vec3.h"
#include "../../typed2/p2/matched/include/timer.h"
#include "../../typed2/p2/matched/include/timer_ops.inl"

struct Actor;
struct En;
struct Anim8E0;
extern "C" void func_004F88A0(En*, unsigned);
extern "C" void func_004FABDC(En*, int, int, int);
extern "C" void func_004FB070(En*, float);
extern "C" void func_004FB4C4(En*, float);
extern "C" void func_004FB4E0(En*, float);
extern "C" bool func_004FBFBC(En*, int, bool);
extern "C" unsigned func_0054DDF4(En*, unsigned);
extern "C" float func_0058AC14(En*);

struct AnimElem {
    unsigned contract[4];
    float rate;
};
struct Anim8E0 {
    unsigned reserved[3];
    int count, capacity;
    AnimElem* elements;
    AnimElem& operator[](unsigned i) {
        return i < static_cast<unsigned>(count) ? elements[i] : elements[0];
    }
};

struct En {
    char reserved[0x3dc];
    Vec3 velocity;
    char state[0x934 - 0x3e8];
    FrameTimer timer;
    char effects[0x958 - 0x940];
    Anim8E0* animation;
    char behavior[0x984 - 0x95c];
    bool moving, grounded;
    void prepare();
};

void En::prepare() {
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    func_004FABDC(this, 3, -1, 0);
    func_004FB4E0(this, 1.0f);
    func_004FBFBC(this, 0, false);
    func_004FB070(this, func_0058AC14(this));
    func_004FB4C4(this, 0.0f);
    if (animation)
        (*animation)[0].rate = 0.0f;

    func_004F88A0(this, func_0054DDF4(this, 1));
    grounded = false;
    moving = false;
    timer.start(2);
}

