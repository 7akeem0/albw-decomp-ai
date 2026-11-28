inline void FrameTimer::start(const unsigned& duration, const unsigned& elapsed) {
    maximum = duration;
    if (duration) rate = 1.0f / duration;
    else rate = 0.0f;
    current = elapsed;
}
