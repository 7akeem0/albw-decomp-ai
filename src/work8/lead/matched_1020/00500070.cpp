// Partial actor layout inferred from the constructor and its primary dispatch table.
struct EnemyPrimary {
    virtual bool isType(const void* type) const;
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void update(); // primary slot +0x1c
    char unknown004[0x320 - 4];
};

struct EnemySecondary {
    virtual void secondarySlot00();
};

struct Vec3 { float x, y, z; };
struct Model;
struct EnemyBase : EnemyPrimary, EnemySecondary {
    char unknown324[0x3d0 - 0x324];
    Vec3 position;
    Vec3 velocity;
    unsigned facing;
    char unknown3ec[0x40c - 0x3ec];
    Model* model;
    char unknown410[0x8bc - 0x410];
};

struct Enemy_00500070;

struct Timeline {
    void func_00352210(bool enabled, float frame);
};

struct StateMachine_00500070 {
    typedef void (Enemy_00500070::*Action)();
    typedef void (Enemy_00500070::*ExitAction)(int);
    unsigned frame;
    signed char current, previous;
    unsigned char stateCount;
    char reserved[0x10 - 7];
    Timeline* timeline;
    Enemy_00500070* owner;
    Action* onEnter;
    Action* onExecute;
    ExitAction* onExit;

    void func_0066B070(signed char state);
    void execute() {
        (owner->*onExecute[current])();
        ++frame;
        Timeline* active = timeline;
        if (active)
            active->func_00352210(true, static_cast<float>(frame));
    }
};

extern "C" {
    bool func_004F70A8(EnemyBase*);
    bool func_004F8998(EnemyBase*, bool, bool*);
    void func_004F48F0(EnemyBase*);
    void func_004F5588(EnemyBase*);
    void func_004F5BD8(EnemyBase*, const unsigned*, bool);
}
extern "C" {
    float func_004F898C();
    void func_004F8964(float* velocity, bool clamp, float gravity);
    bool func_004FB0D8(EnemyBase*, float* velocity);
}

extern "C" {
    void func_0051D39C(unsigned* angle, unsigned target, int frames);
    void func_0051D1C0(unsigned* angle, unsigned start, unsigned end,
                       float tangent0, float tangent1, float t);
}

struct FrameTimer {
    unsigned current, duration;
    float inverseDuration;

    float fraction() const {
        if (!duration || !current)
            return 0.0f;
        return static_cast<float>(current) * inverseDuration;
    }
};

struct AngleTransition {
    char unknown000[0xc];
    unsigned angle, start, end;
    FrameTimer timer;
    unsigned difference;
    int mode;

    void advance(unsigned delta) {
        if (timer.current < timer.duration) {
            switch (mode) {
            case 0:
                func_0051D39C(&angle, end, timer.duration - timer.current);
                break;
            case 1:
                func_0051D1C0(&angle, start, end, 1.0f, 0.0f, timer.fraction());
                break;
            }
        }
        if (timer.current < timer.duration)
            ++timer.current;
        difference = delta;
    }
};

struct Enemy_00500070 : EnemyBase {
    virtual void update();

    StateMachine_00500070 states;
    char unknown8e0[0x8ec - 0x8e0];
    unsigned targetFacing;
    AngleTransition turn;
};

void Enemy_00500070::update()
{
    if (!func_004F70A8(this))
        return;
    const signed char state = states.current;
    if (state != 2 && state != 3 && func_004F8998(this, false, 0))
        states.func_0066B070(2);
    states.execute();
    const unsigned delta = targetFacing - facing;
    turn.advance(delta);
    func_004F8964(&velocity.y, true, func_004F898C());
    func_004FB0D8(this, &velocity.y);
    func_004F48F0(this);
    func_004F5588(this);
    func_004F5BD8(this, 0, false);
}
