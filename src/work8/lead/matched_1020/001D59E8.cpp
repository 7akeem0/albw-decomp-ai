struct ExecOwner;
typedef void (ExecOwner::*Callback)();
struct Timeline { void func_00352210(bool, float); };
struct State {
    unsigned frame;
    signed char current, next;
    unsigned char pad[10];
    Timeline* timeline;
    ExecOwner* owner;
    Callback *enter, *exec, *exit;
    void execute() {
        (owner->*exec[current])();
        unsigned c = frame + 1;
        frame = c;
        if (timeline) timeline->func_00352210(true, (float)c);
    }
};
struct Vec3 { float x, y, z; };
extern "C" void func_00115C54(Vec3*, const Vec3*, const Vec3*);
extern "C" void func_00169A80(void*);
extern "C" void func_00168E9C(void*, void*, unsigned);
struct Actor {
    char pad[0x3d0];
    Vec3 position, velocity;
    unsigned yaw;
    char pad3EC[0x40c-0x3ec];
    void* model;
    void* animation;
    State state;
    char pad438[0x488-0x438];
    float speed;
    char pad48C[0x4b8-0x48c];
    void* extraModel;
    void* extraAnimation;
    char pad4C0[5];
    signed char mode;
};
struct Status { char pad[0x33e]; unsigned short flags; };
void markFlags(unsigned short& word, unsigned short mask) { word |= mask; }
extern "C" Status* data_007142C8;
extern "C" void func_0014FAFC(Actor*, float, unsigned);
extern "C" void func_001D4BB8(Actor*, int);
extern "C" void func_001D59E8(Actor* a)
{
    State* state = &a->state;
    state->execute();
    float vy = a->velocity.y;
    func_0014FAFC(a, a->speed, a->yaw);
    a->velocity.y = vy;
    Vec3* destination = &a->position;
    func_00115C54(destination, destination, &a->velocity);
    if (!a->mode) {
        func_00169A80(a->animation);
        void* model = a->model;
        func_00168E9C(a->animation, model, 0);
    }
    func_00169A80(a->extraAnimation);
    func_00168E9C(a->extraAnimation, a->extraModel, 0);
    func_001D4BB8(a, a->mode);
    markFlags(data_007142C8->flags, 4);
}
