#include "../../vec_late/v8/matched/include/vec3.h"
#include "../../vec_late/v8/matched/include/timer.h"
#include "../../vec_late/v8/matched/include/safe_string.h"

struct Angle {
    int value;
    Angle() {}
    Angle(int value) : value(value) {}
};
struct Scene { char pad0[0x1c]; const Vec3* playerPosition; };
struct StateMgr { void func_0065D120(int); };
extern Scene* data_0070FB60;
extern const int ro_006938F0;
extern const int ro_006938E4;
extern const int ro_006938EC;
int func_0068C690(const Vec3&);
void func_0051D27C(Angle*, int, int);

struct En {
    char pad0[0x3d0];
    Vec3 position;
    Vec3 velocity;
    Angle angle;
    char pad3ec[0x8c8 - 0x3ec];
    FrameTimer timer;
    Angle desired;
    Angle chase;
    StateMgr states;
    char pad8dd[0x93c - 0x8dd];
    signed char ignoreAim;

    int func_00588BE4();
    void func_0014FAFC(Angle, float);
    void func_001507D8(const Name_006F5980&, int);
    void func_0020062C();
};

void En::func_0020062C() {
    if (func_00588BE4() == ro_006938F0 && !ignoreAim) {
        if (data_0070FB60) {
            const Vec3 delta = *data_0070FB60->playerPosition - position;
            desired = Angle(func_0068C690(delta));
        }
        func_0051D27C(&chase, desired.value, 0x00b60b60);
        func_0014FAFC(chase, 0.01f);
        angle = chase;
    }
    if (timer.tick())
        states.func_0065D120(5);
    if (func_00588BE4() == ro_006938F0)
        func_001507D8(Name_006F5980("SE_Gigabari_ELEC"), 0);
    else if (func_00588BE4() == ro_006938E4 || func_00588BE4() == ro_006938EC)
        func_001507D8(Name_006F5980("SE_Bari_ELEC"), 0);
    else
        func_001507D8(Name_006F5980("SE_Biri_ELEC"), 0);
}

#include "../../vec_late/v8/matched/include/vec3_ops.inl"
