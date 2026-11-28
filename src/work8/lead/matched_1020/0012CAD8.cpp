#include "../../gnuA/q1_open/matched/state_mgr.h"

struct Actor00656CA4 {
    char padding0[0x14 - 0x0];
    struct Config* config;
    char padding18[0x44 - 0x18];
    char control[0xc];
    char motion[0x18];
    StateMgr<Actor00656CA4> state;
    u8 ready;
};

struct Config { char pad00[8]; void* event; char pad0c[10]; unsigned short flags; };
extern "C" void func_002317C0(void*, float);
extern "C" void func_00231448(void*);
extern "C" void func_002C00A8(Config*);

void func_0012CB60(Actor00656CA4* self)
{
    u32 flags = self->config->flags;
    if (flags & 8) {
        func_002317C0(self->control, 1.0f);
        self->state.changeState(1);
    } else if (flags & 2) {
        self->state.changeState(1);
    }
}

void func_0012CE68(Actor00656CA4* self)
{
    self->ready = 0;
    func_002C00A8(self->config);
    self->state.changeState(0);
}

void func_0012CAD8(Actor00656CA4* self)
{
    Config* config = self->config;
    u32 flags = config->flags;
    if (flags & 4) {
        self->state.changeState(2);
    } else if (flags & 16) {
        self->state.changeState(2);
    } else if ((flags & 8) && !config->event) {
        func_002317C0(self->control, 1.0f);
    } else if ((flags & 32) || !(flags & 2)) {
        config->flags = flags & ~2u;
        func_00231448(self->motion);
        self->state.changeState(0);
    }
}
