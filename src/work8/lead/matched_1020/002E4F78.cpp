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

struct Enemy_002E4F78;
struct StateMachine_002E4F78 {
    typedef void (Enemy_002E4F78::*Action)();
    typedef void (Enemy_002E4F78::*ExitAction)(int);
    unsigned frame;
    signed char current, previous;
    unsigned char stateCount;
    char unknown07[0x10 - 7];
    Timeline* timeline;
    Enemy_002E4F78* owner;
    Action* onEnter;
    Action* onExecute;
    ExitAction* onExit;

    void func_00663E64(signed char next);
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

struct EnemyBase : EnemyPrimary, EnemySecondary {
    char unknown324[0x3dc - 0x324];
    Vec3 velocity;
    char unknown3e8[0x8bc - 0x3e8];
};

extern "C" {
    bool func_004F70A8(EnemyBase*);
    bool func_004F8998(EnemyBase*, bool, bool*);
    void func_004F48F0(EnemyBase*);
    void func_004F5588(EnemyBase*);
    void func_004F5BD8(EnemyBase*, const unsigned*, bool);
    bool func_004FB0D8(EnemyBase*, float* verticalVelocity);
}

struct Gate { char unknown[0x44]; bool active; };
struct PositionTarget;
struct RequestOptions { float delay; void* resource; };
struct Enemy_002E4F78 : EnemyBase {
    PositionTarget* first;
    PositionTarget* second;
    Gate* gate;
    unsigned unknown8c8;
    StateMachine_002E4F78 states;
    char unknown8f0[0x900 - 0x8f0];
    struct Motion { unsigned unknown900;
    float gravity;
    unsigned unknown908;
    float minimumSpeed;
    unsigned unknown910;
    short countdown;
    bool stopVertical;
    char unknown917; } motion;
    Vec3 position1;
    unsigned unknown924;
    Vec3 position2;
    virtual void update();
};
extern "C" {
    void func_004FBA18(EnemyBase*, int, int, int, float, float, int, int, int);
    bool func_0014E2A0(EnemyBase*, PositionTarget*, const Vec3*, unsigned, RequestOptions);
    bool func_00521060(EnemyBase*);
    float func_004F944C();
    void func_002E4DE8(Enemy_002E4F78*);
}
static float maximum(float a,float b) { if (a < b) a = b; return a; }
static int maxInt(int a,int b) { return a <= b ? b : a; }
extern "C" void func_002E4F78(Enemy_002E4F78* self) {
    Enemy_002E4F78::Motion& motion = self->motion;
    int next = motion.countdown - 1;
    motion.countdown = maxInt(0,next);
    if (!func_004F70A8(self)) return;
    func_004FBA18(self, 3, -1, -1, 0.3f, 0, 12, 0, 0x7fff);
    if (self->gate->active) {
        RequestOptions options = {0.0f, 0};
        func_0014E2A0(self, self->first, &self->position1, 0x1600, options);
        func_0014E2A0(self, self->second, &self->position2, 0x1000, options);
    }
    signed char state = self->states.current;
    if ((state == 2 || state == 4 || state == 3) && func_004F8998(self, false, 0))
        self->states.func_00663E64(7);
    self->states.execute();
    self->motion.minimumSpeed = func_00521060(self) ? func_004F944C() : -0.8f;
    float vy = self->velocity.y - self->motion.gravity;
    self->velocity.y = maximum(vy, self->motion.minimumSpeed);
    if (motion.stopVertical) self->velocity.y = 0;
    func_004F48F0(self);
    func_002E4DE8(self);
    func_004F5588(self);
    func_004F5BD8(self, 0, false);
}
