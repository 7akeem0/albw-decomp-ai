struct Owner;
typedef void (Owner::*Action)();
struct Timeline { void func_00352210(bool running, float frame); };

struct State {
    unsigned count;
    signed char current;
    char reserved05[11];
    Timeline* timeline;
    Owner* owner;
    Action* enter;
    Action* execute;

    void step() {
        (owner->*execute[current])();
        unsigned frame = ++count;
        if (timeline)
            timeline->func_00352210(true, (float)frame);
    }
};

struct Actor {
    char reserved00[0x10];
    State state;
    char reserved30[0x134 - 0x30];
    short firstTimer, secondTimer;

    void func_00386FF4();
};

void Actor::func_00386FF4() {
    if (firstTimer > 0)
        --firstTimer;
    if (secondTimer > 0)
        --secondTimer;
    state.step();
}
