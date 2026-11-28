#include "../../vec_late/s5/matched/include/vec3.h"
#include "../../vec_late/s5/matched/include/vec3_ops.inl"
#include "../../vec_late/s5/matched/include/vec3_scale.inl"
#include "../../vec_late/s5/matched/include/timer.h"

int func_0068C690(const Vec3& v);
bool func_0051D2F4(int* angle, int target, float rate, int a, int b);
extern int data_0070ABB8;

struct Machine {
    void func_006568D8(int state);
};

struct Obj {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    int angle;
    char pad3ec[0x8bc - 0x3ec];
    Machine machine;
    char pad8bd[0x8e0 - 0x8bd];
    FrameTimer timer;
    const Vec3* func_00520FC0() const;
    bool func_005211BC(float a, float b);
    void func_00127CB4();
};

void Obj::func_00127CB4() {
    Vec3 d;
    d.func_00115C70(*func_00520FC0(), position);
    d.y = 0.0f;
    d.func_00115DC8();
    func_0051D2F4(&angle, func_0068C690(d), 0.5f, 0x5b05b0, data_0070ABB8);
    if (timer.tick()) {
        if (func_005211BC(5.5f, 0.0f)) {
            machine.func_006568D8(2);
        } else {
            float dy = func_00520FC0()->y - position.y;
            float ady = dy > 0.0f ? dy : -dy;
            if (ady >= 10.0f) machine.func_006568D8(6);
        }
    }
}
