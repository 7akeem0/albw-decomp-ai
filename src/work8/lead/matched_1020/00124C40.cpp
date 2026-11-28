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

struct Enemy_00124C40;
struct StateMachine_00124C40 {
    typedef void (Enemy_00124C40::*Action)();
    typedef void (Enemy_00124C40::*ExitAction)(int);
    unsigned frame;
    signed char current, previous;
    unsigned char stateCount;
    char unknown07[0x10 - 7];
    Timeline* timeline;
    Enemy_00124C40* owner;
    Action* onEnter;
    Action* onExecute;
    ExitAction* onExit;

    void func_0065650C(signed char next);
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
    float func_004F898C();
}

struct Timer {
    unsigned current, duration;
    bool hasTime() const { return current < duration; }
    void advance() { ++current; }
};

struct Enemy_00124C40 : EnemyBase {
    virtual void update();
    StateMachine_00124C40 states;
    char unknown8e0[0x944 - 0x8e0];
    Timer timer;
    char unknown94c[0x959 - 0x94c];
    bool timerActive;
};

void Enemy_00124C40::update()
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
    if (state != 8 && state != 9 && func_004F8998(this, false, 0))
        states.func_0065650C(8);
    states.execute();
    velocity.y = -func_004F898C();
    func_004FB0D8(this, &velocity.y);
    func_004F48F0(this);
    func_004F5588(this);
    func_004F5BD8(this, 0, false);
}
