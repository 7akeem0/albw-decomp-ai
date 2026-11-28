#include "../../gnuA/q1_open/matched/state_mgr.h"

namespace sead {
struct SafeString {
    SafeString(const char* s) : text(s) {}
    virtual void assureTerminationImpl_() const;
    const char* text;
};
}

extern const char ro_006A0D9C[];
extern const char ro_006A0D84[];

struct Actor {
    u8 pad0[0x39c];
    u32 flags;
    u8 pad3A0[0x4fc - 0x3a0];
    StateMgr<Actor> state;

    void func_00150A84(const sead::SafeString& name, s32 arg);
    void func_001891A0();
};

void Actor::func_001891A0()
{
    if (flags & 0x80) {
        if (state.current != 8) {
            func_00150A84(sead::SafeString(ro_006A0D9C), 0);
            func_00150A84(sead::SafeString(ro_006A0D84), 0);
        }
        state.changeState(10);
    } else {
        state.changeState(5);
    }
}
