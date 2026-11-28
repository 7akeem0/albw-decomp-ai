struct EnemyPrimary {
    virtual bool isType(const void*) const;
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void update();
    char unknown004[0x320 - 4];
};

struct EnemySecondary {
    virtual void secondarySlot00();
};

struct Timeline {
    void func_00352210(bool enabled, float frame);
};

struct Actor;
struct StateMachine_001A993C {
    typedef void (Actor::*Action)();
    typedef void (Actor::*ExitAction)(int);
    unsigned frame;
    signed char current, previous;
    unsigned char stateCount;
    char unknown07[0x10 - 7];
    Timeline* timeline;
    Actor* owner;
    Action* onEnter;
    Action* onExecute;
    ExitAction* onExit;

    void func_0065A984(signed char next);
    void execute() {
        (owner->*onExecute[current])();
        ++frame;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(frame));
    }
};

struct Vec3 {
    float x, y, z;
};

struct Model { char unknown[0x10]; Vec3 scale; };
struct Track { void* target; };
struct EnemyBase : EnemyPrimary, EnemySecondary {
    char unknown324[0x3dc - 0x324];
    Vec3 velocity;
    char unknown3e8[0x41c - 0x3e8];
    Model* model;
    char unknown420[0x438 - 0x420];
    Track* track;
    char unknown43c[0x8bc - 0x43c];
};
struct Timer {
    unsigned frame, duration;
    void tick() { if (frame < duration) ++frame; }
};
struct Actor : EnemyBase {
    StateMachine_001A993C states;
    unsigned unknown8e0;
    Timer timer;
    char unknown8ec[0x91c - 0x8ec];
    float width;
    char unknown920[0x940 - 0x920];
    int angle, targetAngle;
};
struct World;
extern "C" {
    extern World* data_0070FB60;
    void* func_005568E8(World*);
    void func_004FBA18(Actor*, int, int, int, float, float, int, int, int);
    bool func_004F70A8(EnemyBase*);
    bool func_004F8998(EnemyBase*, bool, bool*);
    bool func_00520EE4(Actor*);
    bool func_00521060(Actor*);
    float func_004F944C();
    float func_004F898C();
    void func_0051D2F4(int*, int, float, int, int);
    void func_004F48F0(EnemyBase*);
    void func_004F5588(EnemyBase*);
    void func_004F5BD8(EnemyBase*, const unsigned*, bool);
    void func_00151150(Model*, const Vec3&);
}
static inline float maximum(float a, float b) { if (a < b) a = b; return a; }
static void resize(Actor* a, Vec3 scale) {
    scale.x = a->width;
    scale.z = a->width;
    func_00151150(a->model,scale);
}
extern "C" void func_001A993C(Actor* self)
{
    func_004FBA18(self, 9, -1, -1, 0.27f, 0.03f, 20, 0, 0x7fff);
    if (!func_004F70A8(self)) return;
    if (self->states.current != 4) {
        if (self->track->target) func_005568E8(data_0070FB60);
        if (func_004F8998(self, false, 0)) self->states.func_0065A984(4);
    }
    self->states.execute();
    self->timer.tick();
    if (!func_00520EE4(self)) {
        if (func_00521060(self)) self->velocity.y = func_004F944C();
        else if (self->states.current != 4)
            self->velocity.y = maximum(self->velocity.y - func_004F898C(), -0.2f);
    }
    if (!self->targetAngle) func_0051D2F4(&self->angle, self->targetAngle, 0.1f, 0xb60b60, 0x7fffffff);
    else func_0051D2F4(&self->angle, self->targetAngle, 0.3f, 0xb60b60, 0x7fffffff);
    func_004F48F0(self);
    func_004F5588(self);
    func_004F5BD8(self, 0, false);
    resize(self,self->model->scale);
}
