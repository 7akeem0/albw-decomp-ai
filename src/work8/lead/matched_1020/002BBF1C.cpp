#include "../../consult_walls/fable3/matches/inc_p7/vec3.h"
#include "../../consult_walls/fable3/matches/inc_p7/state_mgr.h"
struct En;
struct Angle {
    unsigned rotation;
    explicit Angle(unsigned value) : rotation(value) {}

};
Vec3* func_00520FC0(En*);
float func_00521298(En*);
bool func_00588BF0(En*, int);
unsigned func_0058E2B8(const Angle&);
int func_0068C690(const Vec3&);
extern unsigned data_0070B4C8;
struct En {
    char pad[0x3d0];
    Vec3 position, velocity;
    Angle facing;
    char pad3ec[0x8bc - 0x3ec];
    StateMgr<En> state;
    char pad8e0[0x90d - 0x8e0];
    bool active;
    void func_002BBF1C();
};
void En::func_002BBF1C() {
    if (active && !func_00588BF0(this, 0))
        return;
    float dy = func_00520FC0(this)->y - position.y;
    if ((dy > 0.0f ? dy : -dy) > 0.1f || func_00521298(this) >= 25.0f)
        return;
    Vec3 direction;
    direction.setSub(*func_00520FC0(this), position);
    int target = func_0068C690(direction);
    if (func_0058E2B8(Angle(facing.rotation - target)) <= data_0070B4C8)
        state.changeState(1);
}
template struct StateMgr<En>;
#include "../../consult_walls/fable3/matches/inc_p7/vec3_sub.inl"




