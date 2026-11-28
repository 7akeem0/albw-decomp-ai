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

struct Enemy_001A61DC;
struct StateMachine_001A61DC {
    typedef void (Enemy_001A61DC::*Action)();
    typedef void (Enemy_001A61DC::*ExitAction)(int);
    unsigned frame;
    signed char current, previous;
    unsigned char stateCount;
    char unknown07[0x10 - 7];
    Timeline* timeline;
    Enemy_001A61DC* owner;
    Action* onEnter;
    Action* onExecute;
    ExitAction* onExit;

    void func_0065A6FC(signed char next);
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

struct Attribute;

struct EnemyBase : EnemyPrimary, EnemySecondary {
    char unknown324[0x3dc - 0x324];
    Vec3 velocity;
    char unknown3e8[0x430 - 0x3e8];
    Attribute* first;
    Attribute* second;
    char unknown438[0x8bc - 0x438];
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
    void func_004F9554(Attribute*, unsigned group, unsigned entry, bool clearFlags);
}

struct Enemy_001A61DC : EnemyBase {
    virtual void update();
    StateMachine_001A61DC states;
    char unknown8e0[0x94c - 0x8e0];
    unsigned short countdown;
    bool frameFlag;
    bool attributeFlag;
};

void Enemy_001A61DC::update()
{
    frameFlag = false;
    if (countdown)
        --countdown;
    if (!func_004F70A8(this))
        return;
    const signed char state = states.current;
    if (state != 4 && state != 5 && state != 3 && func_004F8998(this, false, 0))
        states.func_0065A6FC(4);
    states.execute();
    func_004F8964(&velocity.y, true, func_004F898C());
    func_004FB0D8(this, &velocity.y);
    func_004F48F0(this);
    func_004F5588(this);
    func_004F5BD8(this, 0, false);
    attributeFlag = false;
    func_004F9554(first, 0, 0, true);
    func_004F9554(second, 0, 0, true);
}
