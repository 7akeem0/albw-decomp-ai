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

struct Enemy_003583B8;
struct StateMachine_003583B8 {
    typedef void (Enemy_003583B8::*Action)();
    typedef void (Enemy_003583B8::*ExitAction)(int);
    unsigned frame;
    signed char current, previous;
    unsigned char stateCount;
    char unknown07[0x10 - 7];
    Timeline* timeline;
    Enemy_003583B8* owner;
    Action* onEnter;
    Action* onExecute;
    ExitAction* onExit;

    void func_0066645C(signed char next);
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

struct Timer {
    unsigned current, duration;
    bool hasTime() const { return current < duration; }
    void advance() { ++current; }
};

struct Enemy_003583B8 : EnemyBase {
    virtual void update();
    StateMachine_003583B8 states;
    char unknown8e0[0x914 - 0x8e0];
    Timer timer;
    char unknown91c[0x968 - 0x91c];
    bool timerActive;
};

void Enemy_003583B8::update()
{
    if (timerActive) {
        if (timer.hasTime())
            timer.advance();
        else
            timerActive = false;
    }
    if (!func_004F70A8(this))
        return;
    const signed char state = states.current;
    if (state != 2 && state != 3 && func_004F8998(this, false, 0))
        states.func_0066645C(2);
    states.execute();
    func_004FB0D8(this, &velocity.y);
    func_004F48F0(this);
    func_004F5588(this);
    func_004F5BD8(this, 0, false);
}
