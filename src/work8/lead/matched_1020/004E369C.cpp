#include "../../vec_late/v3/matched/include/vec3.h"
#include "../../vec_late/v3/matched/include/vec3_ops.inl"

float func_0051CF68(float start, float end, float step, float& progress);
void func_004D80A4(Vec3&, int, float);

struct ImpactMotion {
    float start;
    float end;
    float step;
    float progress;
    float speed;
};
struct Effect { void func_00151148(bool); };
struct State { unsigned frame; void func_0066A794(int); };

struct ImpactActor {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    int angle;
    char pad3ec[0x420 - 0x3ec];
    State state;
    char pad424[0x458 - 0x424];
    Effect* effect;
    char pad45c[0x4c1 - 0x45c];
    bool triggered;
    char pad4c2[0x510 - 0x4c2];
    ImpactMotion* motion;
    char pad514[0x520 - 0x514];
    Vec3 origin;

    void func_004E2030();
    void func_004E369C();
};

void ImpactActor::func_004E369C() {
    ImpactMotion* currentMotion = motion;
    const float speed = func_0051CF68(currentMotion->start, currentMotion->end, currentMotion->step, currentMotion->progress);
    currentMotion->speed = speed;
    Vec3 direction;
    func_004D80A4(direction, angle, 0.15f);
    direction.y = 0.0f;
    position.set(origin + ((direction * motion->speed) * 1.25f));
    if (state.frame == 60) {
        state.func_0066A794(1);
        triggered = true;
        effect->func_00151148(true);
    }
    func_004E2030();
}
