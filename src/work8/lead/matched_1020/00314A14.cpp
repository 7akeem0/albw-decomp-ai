#include "../../consult_w4/tools3/astra/round13/world_random.h"
#include "../../consult_w4/tools3/astra/round10/animator.h"

// Sets the current frame of one animator layer (layer lookup is Animator::operator[]).
inline void setLayerFrame(Animator* animator, int layer, float frame) {
    (*animator)[layer].setFrame(frame);
}

struct Actor_00314A14 {
    unsigned char prefix[0x7ac];
    Animator* animator;
    unsigned char gap7b0[0x852 - 0x7b0];
    unsigned char mode;
    bool func_004BCBE0(const SafeText_006F5980& name);
    bool func_00314A14(const SafeText_006F5980& name);
};

bool Actor_00314A14::func_00314A14(const SafeText_006F5980& name) {
    const bool result = func_004BCBE0(name);
    if (mode == 5) {
        const int endFrame = static_cast<int>((*animator)[0].channel.playback.endFrame);
        const int startFrame = static_cast<int>(randU32(&data_007124F0->random, endFrame));
        setLayerFrame(animator, 0, static_cast<float>(startFrame));
    }
    return result;
}
