#include "../../consult_w4/tools3/astra/frame_playback.h"

struct BindingBase_003FD92C {
    unsigned words[4];
    BindingBase_003FD92C();
};
struct RenderTrack_00168204 : BindingBase_003FD92C {
    void* binding;
    FramePlayback playback;
    unsigned unknown2c;
    float lastFrame;
    unsigned char enabled, active;
    RenderTrack_00168204();
};

RenderTrack_00168204::RenderTrack_00168204()
    : lastFrame(-3.4028234663852886e38f), enabled(1), active(0) {}
