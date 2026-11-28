typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

struct Actor;
struct Timeline {
    void func_00352210(bool, f32);
};

struct StateMachine {
    typedef void (Actor::*Callback)();
    u32 counter;
    s8 current, next;
    u8 count;
    char pad07[9];
    Timeline* timeline;
    Actor* owner;
    Callback* enter;
    Callback* exec;
    Callback* exit;

    void func_0065A840(int);
    void execute() {
        (owner->*exec[current])();
        ++counter;
        if (timeline)
            timeline->func_00352210(true, (f32)counter);
    }
};

struct Timer {
    u32 current, maximum;
    f32 rate;

    void step() {
        if (current < maximum)
            ++current;
    }
};

struct Actor {
    char pad00[0x3e0];
    char field3e0[0x8bc - 0x3e0];
    StateMachine state;
    char pad8e0[0x90c - 0x8e0];
    Timer timer;
    char pad918[0x934 - 0x918];
    u8 currentFlag, previousFlag;
};

bool func_004F70A8(Actor*);
bool func_004F8998(Actor*, int, int);
void func_004FB0D8(Actor*, void*);
void func_004F48F0(Actor*);
void func_004F5588(Actor*);
void func_004F5BD8(Actor*, int, int);
static void updateFlags(Actor* actor);

void func_001A7DF4(Actor* actor) {
    if (func_004F70A8(actor)) {
        if (actor->state.current != 7 && actor->state.current != 8 && func_004F8998(actor, 0, 0))
            actor->state.func_0065A840(7);
        actor->timer.step();
        actor->state.execute();
        func_004FB0D8(actor, actor->field3e0);
        updateFlags(actor);
        func_004F5588(actor);
        func_004F5BD8(actor, 0, 0);
    }
}

static void updateFlags(Actor* actor) {
    func_004F48F0(actor);
    actor->previousFlag = actor->currentFlag;
    actor->currentFlag = 0;
}

