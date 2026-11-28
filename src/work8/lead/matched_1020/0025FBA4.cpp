struct Owner;
typedef void (Owner::*Action)();
struct Timeline { void func_00352210(bool running, float frame); };
struct State {
    unsigned frame;
    signed char current, previous;
    unsigned char reserved06[10];
    Timeline* timeline;
    Owner* owner;
    Action* enter;
    Action* executeTable;
    Action* exit;
    void execute() {
        (owner->*executeTable[current])();
        ++frame;
        if (timeline) timeline->func_00352210(true, static_cast<float>(frame));
    }
};
struct Owner {
    char reserved00[0x48];
    State state;
    char reserved6c[0x7c-0x6c];
    float fade;
    unsigned ticks;
    char reserved84[0x194-0x84];
    bool triggered;
    void func_0025F794();
};
static float fraction(unsigned tick) { return (static_cast<float>(tick)-415.0f)/30.0f; }
static float reverse(float f) { return 1.0f-f; }
void func_0025FBA4(Owner* object) {
    object->state.execute();
    if (object->state.current >= 1) {
        object->triggered = false;
        unsigned tick = ++object->ticks;
        if (tick == 415) object->triggered = true;
        else if (tick >= 416 && object->fade > 0.0f) {
            float value = reverse(fraction(tick));
            if (value < 0.0f) value = 0.0f;
            object->fade = value;
        }
    }
    object->func_0025F794();
}
