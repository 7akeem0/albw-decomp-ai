#include "../../vec_late/common/include/vec3.h"

extern const Vec3 data_007A9260;
extern int data_0070A938;
extern int data_0070A93C;

struct Actor;
Vec3* func_00520FC0(Actor*);
float func_0058AC38(Actor*);
bool func_0058A8F0(Actor*);
int func_0068C690(const Vec3&);
void func_0051D39C(int* angle, int target, int step);
bool func_0051D2F4(int* angle, int target, float rate, int a, int b);
struct Machine { void func_00662128(int); };

struct Actor {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    int angle;
    char pad3ec[0x9e0 - 0x3ec];
    Machine machine;
    char pad9e1[0xb80 - 0x9e1];
    int turn;
    void func_002A27C4(int);
    void func_002A6B9C();
};
void Actor::func_002A6B9C() {
    Vec3 toPlayer;
    toPlayer.set(data_007A9260);
    toPlayer.setSub(*func_00520FC0(this), position);
    func_002A27C4(0);
    func_0051D39C(&turn, data_0070A938, (int)(func_0058AC38(this) - 1.0f));
    func_0051D2F4(&angle, func_0068C690(toPlayer), 1.0f, data_0070A93C, turn);
    if (func_0058A8F0(this))
        machine.func_00662128(1);
}

#include "../../vec_late/common/include/vec3_ops.inl"
#include "../../vec_late/common/include/vec3_scale.inl"
#include "../../vec_late/common/include/vec3_sub.inl"
