#include "../../vec_late/v5/matched/include/actor_motion.h"

extern const Vec3 bss_0073D074;
extern const unsigned ro_006930B8;
extern "C" void func_0051D39C(int*, int, int);

struct Activation {
    void func_004FCDF4(int);
};

struct Effect {
    bool func_0036C45C();
    void func_0036C408(unsigned);
};

struct EncounterTime {
    unsigned elapsed;
    unsigned duration;
};

struct Actor {
    char prefix[0x3d0];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    int angle;
    char pad3ec[0x59c - 0x3ec];
    ActorFlags flags;
    char pad5a0[0x5a8 - 0x5a0];
    Activation activation;
    char pad5a9[0x8d4 - 0x5a9];
    Effect effect;
    char pad8d5[0x998 - 0x8d5];
    EncounterTime time;
    char pad9a0[0x9e0 - 0x9a0];
    int stateFrame;
    char pad9e4[0xa84 - 0x9e4];
    Vec3 target;
    char padA90[0xb9c - 0xa90];
    bool finished;

    void func_004FACD4(int);
    int func_0058AB74();
    bool func_0058A8F0();
    void func_004FABDC(int, int, int);
    void func_002A6768();
};

void Actor::func_002A6768() {
    func_004FACD4(0);
    target.setAdd(position, bss_0073D074);
    if (func_0058AB74() == 28 && func_0058A8F0())
        func_004FABDC(29, -1, 0);
    if (stateFrame < 90)
        func_0051D39C(&angle, 0, static_cast<int>(static_cast<float>(90 - stateFrame)));

    bool effectReady = effect.func_0036C45C();
    flags.change(1, time.elapsed < time.duration);
    flags.change(2, time.elapsed < time.duration);
    if (time.elapsed < time.duration) {
        activation.func_004FCDF4(true);
    } else {
        activation.func_004FCDF4(false);
        finished = true;
    }

    if (effectReady) {
        flags.change(0x2000, true);
        effect.func_0036C408(ro_006930B8);
    }
}
#include "../../vec_late/v5/matched/include/vec3_ops.inl"
#include "../../vec_late/v5/matched/include/vec3_sub.inl"

#include "../../vec_late/v5/matched/include/actor_motion.inl"
