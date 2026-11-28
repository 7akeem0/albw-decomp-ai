struct Owner;
typedef void (Owner::*Action)();
struct Timeline {
    void func_00352210(bool running, float frame);
};
struct State {
    unsigned frame;
    signed char current, previous;
    unsigned char reserved06[10];
    Timeline* timeline;
    Owner* owner;
    Action* enter;
    Action* executeTable;
    typedef void (Owner::*ExitAction)(int);
    ExitAction* exit;
    void execute() {
        (owner->*executeTable[current])();
        ++frame;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(frame));
    }
};
struct Vec3 {
    float x, y, z;
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct Player;
extern "C" void func_001DDDE8(Player*, const Vec3*, int kind, float amount);
extern Player* data_0070FB60;
struct Owner {
    char reserved00[0x3d0];
    Vec3 position;
    char reserved3dc[0x790 - 0x3dc];
    State state;
};
extern "C" const Vec3* func_00520FC0(Owner*);
static float distSqXZ(const Vec3& a, const Vec3& b) {
    float dx = b.x - a.x, dz = b.z - a.z;
    return dx * dx + dz * dz;
}
static void requestAtPosition(float x, float y, float z) {
    Vec3 target(x, y, z);
    func_001DDDE8(data_0070FB60, &target, 1, 0.07f);
}
void func_00144C10(Owner* actor) {
    actor->state.execute();
    const Vec3* player = func_00520FC0(actor);
    if (distSqXZ(actor->position, *player) < 16.0f) {
        requestAtPosition(actor->position.x, actor->position.y + 0.5f, actor->position.z);
    }
}
