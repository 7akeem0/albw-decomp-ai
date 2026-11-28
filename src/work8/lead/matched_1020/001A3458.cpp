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

struct Enemy_001A3458;

struct Timeline {
    void func_00352210(bool enabled, float frame);
};

struct StateMachine_001A3458 {
    typedef void (Enemy_001A3458::*Action)();
    typedef void (Enemy_001A3458::*ExitAction)(int);
    unsigned frame;
    signed char current, previous;
    unsigned char stateCount;
    char reserved[0x10 - 7];
    Timeline* timeline;
    Enemy_001A3458* owner;
    Action* onEnter;
    Action* onExecute;
    ExitAction* onExit;

    void func_0065A474(signed char state);
    void execute() {
        (owner->*onExecute[current])();
        ++frame;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(frame));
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

struct PositionTarget {
    virtual void virtual00();
    virtual void virtual04();
    virtual void virtual08();
    virtual void virtual0c();
    virtual void virtual10();
    Vec3 position;
};
struct Gate {
    char unknown[0x44];
    bool active;
};
struct Axis {
    unsigned value;
    char unknown004[0x24 - 4];
};
struct AxisController {
    Axis axes[3];
    void func_003C3230();
    unsigned tick() {
        const Axis* channels = axes;
        func_003C3230();
        return channels[2].value;
    }
};
struct RequestOptions { float delay; void* resource; };

extern "C" {
    bool func_0014E2A0(EnemyBase*, PositionTarget*, const Vec3*, unsigned, RequestOptions);
    float func_0054DE3C(EnemyBase*, unsigned group, unsigned axis);
    void func_004356B4(PositionTarget*);
    void func_001A31A8(Enemy_001A3458*);
}

struct Enemy_001A3458 : EnemyBase {
    virtual void update();
    void syncPosition();
    StateMachine_001A3458 states;
    char unknown8e0[0x8f4 - 0x8e0];
    unsigned lastValue;
    AxisController controller;
    PositionTarget* target;
    Gate* gate;
    char unknown96c[0x9a4 - 0x96c];
    Vec3 requestPosition;
    char unknown9b0[0x9c8 - 0x9b0];
    short countdown;
};

inline void Enemy_001A3458::syncPosition()
{
    PositionTarget* destination = target;
    float x = position.x;
    float y = func_0054DE3C(this, 0, 1) + position.y;
    float z = position.z;
    Vec3& p = destination->position;
    p.x = x;
    p.y = y;
    p.z = z;
    func_004356B4(target);
}

static int maximum(int a, int b) {
    return a <= b ? b : a;
}

void Enemy_001A3458::update()
{
    const int previous = countdown;
    countdown = maximum(0, previous - 1);
    if (!func_004F70A8(this))
        return;
    if (gate->active) {
        RequestOptions options = {0.0f, 0};
        func_0014E2A0(this, target, &requestPosition, 0x1600, options);
    }
    const signed char state = states.current;
    if (state != 5 && state != 6 && func_004F8998(this, false, 0))
        states.func_0065A474(5);
    states.execute();
    func_004F8964(&velocity.y, true, func_004F898C());
    func_004FB0D8(this, &velocity.y);
    func_004F48F0(this);
    syncPosition();
    func_004F5588(this);
    func_004F5BD8(this, 0, false);
    func_001A31A8(this);
    lastValue = controller.tick();
}
