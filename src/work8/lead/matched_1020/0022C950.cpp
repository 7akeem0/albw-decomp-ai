#include "../../typed2/p2/matched/include/actor_motion.h"
#include "../../typed2/p2/matched/include/actor_motion.inl"

struct Anim8E0;
struct Mdl;
struct Obj27C { char data[0x94]; };
struct En;
extern "C" void func_00168E9C(Anim8E0*, Mdl*, int);
extern "C" void func_00169A80(Anim8E0*);
extern "C" bool func_0036C45C(Obj27C*);
extern "C" void func_004FC07C(En*, int, int, int);
extern "C" void func_0051D39C(int*, int, int);
extern "C" bool func_0058A8F0(En*);
extern "C" int func_0058AB74(En*);

struct En {
    char reserved[0x3e8];
    int angle;
    char pose[0x40c - 0x3ec];
    Mdl* model;
    char abilities[0x59c - 0x410];
    ActorFlags flags;
    char behavior[0x8fc - 0x5a0];
    int counter;
    char padding[0x968 - 0x900];
    Obj27C effect;
    char timing[0xa2c - 0x9fc];
    unsigned elapsed, maximum;
    char work[0xaa8 - 0xa34];
    Anim8E0* animation;
    void update();
};

void En::update() {
    if (animation) {
        func_00169A80(animation);
        func_00168E9C(animation, model, 0);
    }
    if (func_0058AB74(this) == 11 && func_0058A8F0(this))
        func_004FC07C(this, 12, -1, 0);

    if (counter < 20)
        func_0051D39C(&angle, 0, static_cast<int>(static_cast<float>(20 - counter)));

    const bool active = func_0036C45C(&effect);
    flags.change(3, elapsed < maximum);
    if (active)
        flags.change(0x2000, true);
}
