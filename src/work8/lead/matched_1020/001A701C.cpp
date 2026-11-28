#include "../../gnuA/q2_open/matched/state_mgr.h"
struct Owner65A840;
struct Target65A840 {
    char pad00[0x61];
    u8 moving;
};
struct Timer65A840 {
    u32 elapsed;
    u32 limit;
};
struct Owner65A840 {
    char pad00[0x3e0];
    float speed;
    char pad3E4[0x8bc - 0x3e4];
    StateMgr<Owner65A840> states;
    char pad8E0[4];
    Target65A840* target;
    Timer65A840 timer;
    char pad8F0[0x928 - 0x8f0];
    float threshold;

};
extern "C" float func_004F898C();
extern "C" void func_004F8964(float*, bool, float);
extern "C" void func_001A786C(Owner65A840*, s32);
extern "C" bool func_0058A8F0(Owner65A840*);

void func_001A7090(Owner65A840* owner)
{
    func_004F8964(&owner->speed, true, func_004F898C());
    if (func_0058A8F0(owner))
        owner->states.changeState(5);
}

void func_001A82B0(Owner65A840* owner)
{
    func_004F8964(&owner->speed, true, func_004F898C());
    Timer65A840 timer = owner->timer;
    if (timer.elapsed < timer.limit)
        owner->timer.elapsed = timer.elapsed + 1;
    else
        owner->states.changeState(1);
}

void func_001A701C(Owner65A840* owner)
{
    func_004F8964(&owner->speed, true, func_004F898C());
    func_001A786C(owner, 1);
    if (owner->threshold == 0.0f) {
        Target65A840* target = owner->target;
        target->moving = 0;
    }
    if (func_0058A8F0(owner))
        owner->states.changeState(0);
}
