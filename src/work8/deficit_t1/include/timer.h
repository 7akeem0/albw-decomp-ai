#ifndef ALBW_DEFICIT_TIMER_H
#define ALBW_DEFICIT_TIMER_H

struct FrameTimer {
    unsigned current, maximum;
    float rate;

    void start(const unsigned& duration, const unsigned& elapsed = 0);
    bool tick() {
        if (current < maximum) {
            ++current;
            return false;
        }
        return true;
    }
};

#endif
