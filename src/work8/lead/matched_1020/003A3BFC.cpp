struct Vec3 { float x, y, z; };
struct ActorHandle { unsigned value; };
extern "C" ActorHandle func_00148724(ActorHandle, const Vec3&, int, ActorHandle, bool);
struct Parent {
    char reserved[0x2cc];
    ActorHandle handle;
    char reserved2d0[0x3d0 - 0x2d0];
    Vec3 position;
    char reserved3dc[0x3e8 - 0x3dc];
    int angle;
    char reserved3ec[0xa20 - 0x3ec];
    int targetAngle;
};
struct StateOwner;
typedef void (StateOwner::*Action)();
struct Timeline { void func_00352210(bool active, float frame); };
struct State {
    unsigned frame;
    signed char current;
    char reserved05[11];
    Timeline* timeline;
    StateOwner* owner;
    Action* enter;
    Action* execute;

    void step() {
        (owner->*execute[current])();
        unsigned next = ++frame;
        if (timeline)
            timeline->func_00352210(true, (float)next);
    }
};
struct Task {
    char reserved[4];
    Parent* parent;
    char reserved08[4];
    signed char mode;
    char reserved0d[3];
    State state;
    char reserved30[8];
    ActorHandle spawned;
    char reserved3c;
    bool started;
    void func_003A3BFC();
};
void Task::func_003A3BFC() {
    if (!started && parent->angle == parent->targetAngle) {
        bool alternate = mode >= 2;
        spawned = func_00148724(parent->handle, parent->position, parent->targetAngle, spawned, alternate);
        started = true;
    }
    state.step();
}
