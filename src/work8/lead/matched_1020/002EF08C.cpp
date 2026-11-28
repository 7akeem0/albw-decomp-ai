#include "../../typed2/p2/matched/include/actor_motion.h"
#include "../../typed2/p2/matched/include/actor_motion.inl"

#include "../../typed2/p2/matched/include/timer.h"
#include "../../typed2/p2/matched/include/timer_ops.inl"

struct En;
struct Mdl;
struct Phase { unsigned state; };
struct InputState { char reserved[8]; short direction; };

extern "C" void func_003A42B0(void*, int);
extern "C" void func_004F88A0(En*, unsigned);
extern "C" void func_004F9554(Mdl*, int, int, int);
extern "C" void func_004FAD90(En*);
extern "C" void func_004FC07C(En*, int, int, int);

struct En {
    char reserved[0x3a4];
    unsigned animation;
    char pose[0x430 - 0x3a8];
    Mdl* model;
    Mdl* shadow;
    char transform[0x500 - 0x438];
    InputState input;
    char work[0x59c - 0x50c];
    ActorFlags flags;
    char data[0x859 - 0x5a0];
    unsigned char directionMode;
    char hit[0x8cd - 0x85a];
    unsigned char mode;
    char pad[0x8ec - 0x8ce];
    Phase phase;
    char timing[0xb0c - 0x8f0];
    FrameTimer timer;
    char c[0xc20 - 0xb18];
    int previousDirection;
    void begin();
};

void En::begin() {
    if (mode == 0x21)
        return;
    func_004F9554(model, 0, 0, 1);
    func_004F9554(shadow, 0, 0, 1);
    func_004F88A0(this, animation);
    func_004FAD90(this);
    flags.change(4, true);
    flags.change(0x80, true);
    flags.change(1, true);
    flags.change(2, true);
    timer.start(600);
    func_003A42B0(&phase, 0);
    previousDirection = input.direction;
    func_004FC07C(this, 40, -1, 0);
    unsigned char nextDirection = 2;
    if (input.direction <= 0)
        nextDirection = 0;
    directionMode = nextDirection;
}
