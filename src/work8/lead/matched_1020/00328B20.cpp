#include "../../gnuA/q1_open/matched/state_mgr.h"

struct Control {
    u8 mode;
    char pad01[0x6b - 1];
    u8 waitForCompletion;
    u8 complete;

    bool ready() const { return !waitForCompletion || complete; }
};

struct ActorAt00328B20 {
    char pad000[0x8c4];
    u32 configA;
    char pad8c8[0x8f8 - 0x8c8];
    Control controlA;
    char pad965[0x99c - 0x965];
    u32 configB;
    char pad9a0[0x9d0 - 0x9a0];
    Control controlB;
    char pada3d[0xba8 - 0xa3d];
    StateMgr<ActorAt00328B20> state;
    char padbcc[0xc60 - 0xbcc];
    u32 transitionTimer;
};

extern "C" void func_0036E490(void*, s32, u32);
extern "C" bool func_0032AFC8(ActorAt00328B20*);

void func_003298E4(ActorAt00328B20* self)
{
    if (self->transitionTimer && --self->transitionTimer == 0) {
        func_0036E490(&self->controlA, 0, self->configA);
        func_0036E490(&self->controlB, 0, self->configB);
        self->state.changeState(6);
    }
}

void func_0032AA44(ActorAt00328B20* self)
{
    if (func_0032AFC8(self))
        self->state.changeState(0x12);
}

void func_0032C6D0(ActorAt00328B20* self)
{
    self->state.changeState(20);
}

void func_00328B20(ActorAt00328B20* self)
{
    if (self->transitionTimer) {
        if (--self->transitionTimer == 0)
            func_0036E490(&self->controlB, 5, self->configB);
        return;
    }
    if (self->controlA.ready() && self->controlB.ready())
        self->state.changeState(12);
}
