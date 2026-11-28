#ifndef ASTRA_R12_START_TIMER_H
#define ASTRA_R12_START_TIMER_H

struct FrameTimer {
    unsigned current, maximum;
    float rate;

    void start(unsigned duration, const unsigned& elapsed = 0) {
        maximum = duration;
        if (duration) rate = 1.0f / duration;
        else rate = 0.0f;
        current = elapsed;
    }
};
#endif

struct Actor_004FF008 {
    unsigned char prefix[0x32];
    short configuredFrames;
    unsigned char gap34[0x8f4 - 0x34];
    FrameTimer timer;
    void func_004FF008();
};

void Actor_004FF008::func_004FF008() {
    if (configuredFrames > 0)
        timer.start(configuredFrames);
    else
        timer.start(2);
}
