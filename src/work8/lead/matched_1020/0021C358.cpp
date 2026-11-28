#include "../../typed1/s3/matched/state_mgr.h"
struct Timer {
    unsigned cur, max;
    void advance() { if (cur < max) ++cur; }
    bool finished() const { return cur >= max; }
};
struct Actor {
    char padding0[0xc];
    float originalHeight;
    char padding10[0x3c4];
    float height;
    char padding3D8[0x8bc - 0x3d8];
    StateMgr<Actor> state;
    char padding8E0[0x1334 - 0x8e0];
    float range;
    char padding1338[8];
    int target;
    char padding1344[0x1c];
    Timer timer;
    float func_00521298();
    bool func_0021B638();
    void f_0021C358();
};
void Actor::f_0021C358()
{
    const bool near = func_00521298() < range * range;
    height = originalHeight;
    timer.advance();
    if (near)
        timer.advance();

    if (timer.finished() && func_0021B638()) {
        if (target < 0 && !near)
            state.changeState(1);
        else
            state.changeState(2);
    }
}
template struct StateMgr<Actor>;
