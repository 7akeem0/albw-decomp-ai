struct Status { char pad[0x44]; unsigned char enabled; };
struct Timer {
    unsigned current, maximum;
    float rate;
    void start(unsigned n, unsigned initial = 0) {
        maximum = n;
        rate = n ? 1.0f / n : 0.0f;
        current = initial;
    }
};
struct Actor {
    virtual bool isType(const void*) const;
    char pad4[0x8c0 - 4];
    struct Control {
        char pad[5];
        signed char state;
        char pad8c6[0x9fc - 0x8c6];
        Status* status;
    } control;
    char pada00[0xa68 - 0xa00];
    Timer timer;
};
extern "C" void func_004FABDC(Actor*, int, int, bool);
extern "C" void func_002200A4(Actor* actor)
{
    Actor::Control& control = actor->control;
    control.status->enabled = 0;
    if (actor->control.state != 0x17) {
        func_004FABDC(actor, 0x1b, 0, false);
        actor->timer.start(50);
    }
}
