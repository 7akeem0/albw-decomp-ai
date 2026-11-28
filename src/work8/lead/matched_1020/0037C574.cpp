struct Timer {
    unsigned frame, duration;
    float rate;
    void start(unsigned n, unsigned first)
    {
        duration = n;
        if (n)
            rate = 1.0f / n;
        else
            rate = 0.0f;
        frame = first;
    }
};
struct TimedActor {
    char beforeState[0x450];
    int state;
    Timer timer;
};
extern "C" void func_0037C574(TimedActor* self, int duration)
{
    self->state = 1;
    unsigned n = 400;
    if (duration >= 0)
        n = duration;
    self->timer.start(n, 0);
}
