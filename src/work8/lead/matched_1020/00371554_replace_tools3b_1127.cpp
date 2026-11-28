#ifndef ASTRA_FRAME_PLAYBACK_H
#define ASTRA_FRAME_PLAYBACK_H

struct FramePlayback {
    float frame, previousFrame, rate, endFrame;
    unsigned state;
    unsigned char mode;

    FramePlayback() : frame(0.0f), previousFrame(0.0f), rate(1.0f), endFrame(0.0f),
                      state(0), mode(0) {}
};

struct Clip;
struct ClipChannel_00371554 {
    Clip* clip;
    FramePlayback playback;
    ClipChannel_00371554();
};

#endif

ClipChannel_00371554::ClipChannel_00371554() : clip(0) {}
