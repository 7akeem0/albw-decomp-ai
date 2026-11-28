#include "../../deficit_t1/include/actor_motion.h"
#include "../../deficit_t1/include/safe_string.h"

extern unsigned data_0070B478;

struct StalfosBone : ActorMotion {
    char pad5a0[0x90c - 0x5a0];
    float startHeight;
    void func_00150A84(const Name_006F5980&, int);
    void func_002FB054();
};

void StalfosBone::func_002FB054() {
    flags.change(4, false);
    flags.change(0x80, false);
    flags.change(0x800, true);
    startHeight = position.y;
    velocity *= 0.2f;
    offset = func_0058A7D4()->bounded(data_0070B478 * 2) - data_0070B478;
    func_00150A84("SE_StalfosBone_HIT", 0);
}

#include "../../deficit_t1/include/vec3_scale.inl"
#include "../../deficit_t1/include/actor_motion.inl"

