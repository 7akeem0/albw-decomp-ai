#include "../../typed2/p2/matched/include/actor_motion.h"
#include "../../typed2/p2/matched/include/actor_motion.inl"

#include "../../typed2/p2/matched/include/timer.h"
#include "../../typed2/p2/matched/include/timer_ops.inl"

struct En;
struct Effect { unsigned state; };
struct OwnerState { unsigned state; };

extern "C" void func_0036BFD0(void*, int, int);
extern "C" void func_0036C2B8(void*, int);
extern "C" void func_004FAB60(En*, int, int);
extern "C" void func_004FABDC(En*, int, int, int);
extern "C" void func_004FB070(En*, float);
extern "C" void func_004FB4C4(En*, float);
extern const int ro_00693918;

struct En {
    char reserved[0x2e0];
    ActorFlags stateFlags;
    char movement[0x59c - 0x2e4];
    ActorFlags controlFlags;
    char status[0x964 - 0x5a0];
    Effect effect;
    char event[0x990 - 0x968];
    OwnerState* activeState;
    char animation[0xa58 - 0x994];
    unsigned char mode;
    char interval[0xb0c - 0xa59];
    FrameTimer timer;
    char process[0xb7c - 0xb18];
    unsigned counter;
    char timing[0xc28 - 0xb80];
    unsigned frame;
    char other[0xce8 - 0xc2c];
    OwnerState state;
    void prepare();
};

void En::prepare() {
    stateFlags.change(2, true);
    frame = 0;
    mode = 3;
    activeState = &state;
    func_0036C2B8(&effect, ro_00693918);
    func_0036BFD0(&effect, 30, 30);
    counter = 0;
    timer.start(0);
    func_004FABDC(this, 2, 0, 0);
    func_004FAB60(this, 1, 0);
    func_004FB070(this, 0.0f);
    func_004FB4C4(this, 0.0f);
    controlFlags.change(0x200, true);
}
