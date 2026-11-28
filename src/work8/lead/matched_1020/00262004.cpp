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
struct StateMachine_00262004 {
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

    void func_0066034C(signed char next);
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

struct Track;
struct EnemyBase : EnemyPrimary, EnemySecondary {
    char unknown324[0x3dc - 0x324];
    Vec3 velocity;
    char pad3E8[0x438 - 0x3e8]; Track* track; char pad43C[0x574-0x43c]; float displayAlpha; char pad578[0x8bc-0x578];
};

extern "C" {
    bool func_004F70A8(EnemyBase*);
    bool func_004F8998(EnemyBase*, bool, bool*);
    void func_004F48F0(EnemyBase*);
    void func_004F5588(EnemyBase*);
    void func_004F5BD8(EnemyBase*, const unsigned*, bool);
    bool func_004FB0D8(EnemyBase*, float* verticalVelocity);
}


struct World;
struct Track { void* target; };
struct Timer { unsigned frame, duration;
    void tick() { if (frame < duration) ++frame; }
};
struct Actor : EnemyBase {
    StateMachine_00262004 states;
    unsigned unknown8E0; Timer timer; char pad8EC[0xa00-0x8ec];
    bool changed; char padA01[7]; float alpha;
};
extern "C" {
    extern World* data_0070FB60;
    bool func_00556E64(World*);
    void* func_005568E8(World*);
    bool func_00520EE4(Actor*);
    bool func_00521060(Actor*);
    float func_004F944C();
    float func_004F898C();
}
static inline float approach(float target, float rate, float& current) {
    current += (target - current) * rate;
    return current;
}
static inline float maximum(float a, float b) { if(a<b) a=b; return a; }
void markIfChanged(Actor* self, Track* track) {
            void* active = func_005568E8(data_0070FB60);
            if (track->target != active) self->changed=true;
}
extern "C" void func_00262004(Actor* self)
{
    if (func_00556E64(data_0070FB60)) {
        approach(0, 0.05f, self->alpha);
        self->displayAlpha = self->alpha;
    } else {
        approach(0.22f, 0.05f, self->alpha);
        self->displayAlpha = self->alpha;
    }
    if (!func_004F70A8(self)) return;
    if (self->states.current != 2) {
        if (self->track->target) {
            Track* track = self->track;
            markIfChanged(self,track);
        }
        if (func_004F8998(self, false, 0))
            self->states.func_0066034C(2);
    }
    self->states.execute();
    self->timer.tick();
    if (!func_00520EE4(self)) {
        if (func_00521060(self)) self->velocity.y = func_004F944C();
        else if (self->states.current != 2) {
            self->velocity.y = maximum(self->velocity.y - func_004F898C(), -0.2f);
        }
    }
    func_004F48F0(self);
    func_004F5588(self);
    func_004F5BD8(self, 0, false);
}
