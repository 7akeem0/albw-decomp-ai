struct StateOwner;
typedef void (StateOwner::*Callback)();
struct Timeline;
extern "C" void func_00352210(Timeline*, bool, float);
struct StateManager {
    unsigned frames;
    signed char current;
    char unknown05[11];
    Timeline* timeline;
    StateOwner* owner;
    Callback* enter;
    Callback* executeTable;
    Callback* exit;
    void execute()
    {
        (owner->*executeTable[current])();
        unsigned nextFrame = ++frames;
        if (timeline)
            func_00352210(timeline, true, static_cast<float>(nextFrame));
    }
};
struct TimedState {
    char prefix[0x10];
    StateManager state;
    char beforeCountdown[4];
    short countdown;
    unsigned char active;
};
extern "C" void func_003BCD80(TimedState* self)
{
    if (self->active) {
        if (--self->countdown <= 0)
            self->active = 0;
        self->state.execute();
    }
}
