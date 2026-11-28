struct Vec3 { float x, y, z; };
struct SpawnContext {
    SpawnContext* func_00511220(const Vec3& location, int angle, bool mode);
};
struct Parent {
    char reserved[0x2cc];
    SpawnContext* context;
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
    SpawnContext* spawned;
    char reserved3c;
    bool started;
    void func_00398D7C();
};
void Task::func_00398D7C() {
    if (!started && parent->angle == parent->targetAngle) {
        bool alternate = mode >= 2;
        const Vec3& position = parent->position;
        spawned = parent->context->func_00511220(position, parent->targetAngle, alternate);
        started = true;
    }
    state.step();
}
