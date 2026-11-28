struct Actor;
struct Vec3 { float x, y, z; };
struct Timeline;
struct Model;
struct Controller;
struct Emitter { unsigned flags; Vec3 position; };
struct StateManager {
    typedef void (Actor::*Callback)();
    unsigned count;
    signed char current, next;
    unsigned char num;
    char pad07[9];
    Timeline* timeline;
    Actor* owner;
    Callback *enter, *update, *exit;
    void execute();
};
struct Actor {
    char pad000[0x38];
    unsigned short mode;
    char pad03a[0x3d0 - 0x3a];
    Vec3 position;
    char pad3dc[0x420 - 0x3dc];
    StateManager state;
    Controller* controller;
    char pad448[0xc];
    Model* model;
    char pad458[0x790 - 0x458];
    Emitter* emitter;
};
extern "C" {
bool func_00588BF0(Actor*, int);
void func_006652A4(StateManager*, int);
void func_00352210(Timeline*, bool, float);
void func_00169A80(Controller*);
void func_00168E9C(Controller*, Model*, int);
void func_0031A208(Actor*);
void func_004356B4(Emitter*);
}
inline void StateManager::execute()
{
    (owner->*update[current])();
    ++count;
    if (timeline)
        func_00352210(timeline, true, float(count));
}
void stopAnimation(Actor* self)
{
    func_00169A80(self->controller);
}

void playAnimation(Actor* self)
{
    func_00168E9C(self->controller, self->model, 0);
}

void updateEmitter(Actor* self)
{
    self->emitter->position = self->position;
    func_004356B4(self->emitter);
}

void requestStart(Actor* self)
{
    if (self->mode && func_00588BF0(self, 1) && self->state.current == 0)
        func_006652A4(&self->state, 5);
}

extern "C" void func_0031A878(Actor* self)
{
    requestStart(self);
    self->state.execute();
    stopAnimation(self);
    playAnimation(self);
    func_0031A208(self);
    updateEmitter(self);
}
