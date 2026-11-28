#include "../../gnuA/q2_open/matched/state_mgr.h"

struct Owner66EEEC;
struct Owner66EEEC {
    char pad00[0x74];
    StateMgr<Owner66EEEC> states;
    char control[0xdc - 0x98];
    u8 levels[4];
    void* preset;
    float baseline;
    unsigned short scale;
    unsigned short counter;
    u8 active;
};
extern "C" void func_00483614(Owner66EEEC* owner)
{
    float fraction = (owner->scale - owner->baseline) * (1.0f / 120.0f);
    for (s32 i = 0; i < 4; ++i) {
        if (fraction <= 0.2f)
            owner->levels[i] = 0;
        else if (fraction <= 0.5f)
            owner->levels[i] = 1;
        else
            owner->levels[i] = 2;
        fraction *= 0.1f;
    }
}

extern char data_00713AF8[];
extern char data_00713B00[];

void func_00483708(Owner66EEEC* owner)
{
    owner->states.changeState(1);
}

void func_004836E8(Owner66EEEC* owner)
{
    owner->counter = 120;
    owner->active = 1;
    owner->states.changeState(1);
}

void func_00482B8C(Owner66EEEC* owner, float scale)
{
    owner->scale = static_cast<unsigned short>(owner->scale * scale);
    func_00483614(owner);
    owner->preset = scale < 3.0f ? data_00713AF8 : data_00713B00;
    owner->states.changeState(3);
}
