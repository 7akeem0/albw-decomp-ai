struct ExecOwner;
typedef void (ExecOwner::*Callback)();
struct Timeline { void func_00352210(bool, float); };
struct State {
    unsigned frame;
    signed char current, next;
    unsigned char pad[10];
    Timeline* timeline;
    ExecOwner* owner;
    Callback *enter, *exec;
    void (ExecOwner::**exit)(int);
    void execute() {
        (owner->*exec[current])();
        unsigned c = frame + 1;
        frame = c;
        if (timeline) timeline->func_00352210(true, (float)c);
    }
};
struct Vec3 { float x, y, z; };
extern "C" void func_00115C54(Vec3*, const Vec3*, const Vec3*);
struct Animation; struct Model;
extern "C" void func_00169A80(Animation*);
extern "C" void func_00168E9C(Animation*, Model*, unsigned);
struct Matrix { float m[3][4]; };
struct Animation;
struct Model {
    char pad[0x80];
    Matrix matrix;
    char padB0[0x164-0xb0];
    unsigned flags;
};
struct Actor {
    char pad[8];
    Vec3 origin;
    char pad014[0x3d0-0x14];
    Vec3 position;
    char pad3DC[0x3e8-0x3dc];
    unsigned yaw;
    char pad3EC[0x40c-0x3ec];
    State state;
    Model* model;
    Animation* animation;
    Animation* extraAnimation;
};
extern "C" void func_004D8AEC(Matrix*, unsigned, const Vec3*);
extern "C" void func_004CEAF0(Model*);
void updateModel(Actor* a) {
    Model* model = a->model;
    model->flags |= 0x40000000;
    func_004D8AEC(&model->matrix, a->yaw, &a->position);
    func_004CEAF0(a->model);
}
void addOffset(const Vec3& offset, Vec3& result, const Vec3& origin) {
    func_00115C54(&result, &origin, &offset);
}
void updateAfterState(Actor* a) {
    if (a->animation) {
        func_00169A80(a->animation);
        func_00168E9C(a->animation, a->model, 0);
    }
    if (a->extraAnimation) {
        func_00169A80(a->extraAnimation);
        func_00168E9C(a->extraAnimation, a->model, 0);
    }
    Vec3 delta;
    delta.x = 0.0f;
    delta.y = 0.0f;
    delta.z = 0.0f;
    addOffset(delta, a->position, a->origin);
    updateModel(a);
}
extern "C" void func_001CF268(Actor* a)
{
    State* state = &a->state;
    state->execute();
    updateAfterState(a);
}
