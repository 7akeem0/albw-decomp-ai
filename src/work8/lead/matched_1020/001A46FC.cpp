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

struct Enemy_001A46FC;
struct StateMachine_001A46FC {
    typedef void (Enemy_001A46FC::*Action)();
    typedef void (Enemy_001A46FC::*ExitAction)(int);
    unsigned frame;
    signed char current, previous;
    unsigned char stateCount;
    char unknown07[0x10 - 7];
    Timeline* timeline;
    Enemy_001A46FC* owner;
    Action* onEnter;
    Action* onExecute;
    ExitAction* onExit;

    void func_0065A5B8(signed char next);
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

struct Controller {
    char unknown[0x28];
    void func_003521F0(unsigned value);
};

struct EnemyBase : EnemyPrimary, EnemySecondary {
    Controller controller;
    char unknown34c[0x3dc - 0x34c];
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
    float func_004F898C();
    void func_004F8964(float* velocity, bool clamp, float gravity);
}

struct Enemy_001A46FC : EnemyBase {
    virtual void update();
    StateMachine_001A46FC states;
    char unknown8e0[0x8fd - 0x8e0];
    signed char mode;
    char unknown8fe;
    signed char initialized;
};

void Enemy_001A46FC::update()
{
    if (!initialized) {
        initialized = true;
        if (mode == 1)
            controller.func_003521F0(1);
        else
            controller.func_003521F0(0);
    }
    if (!func_004F70A8(this))
        return;
    const signed char state = states.current;
    if (state != 8 && state != 9 && func_004F8998(this, false, 0))
        states.func_0065A5B8(8);
    states.execute();
    func_004F8964(&velocity.y, true, func_004F898C());
    func_004FB0D8(this, &velocity.y);
    func_004F48F0(this);
    func_004F5588(this);
    func_004F5BD8(this, 0, false);
}
