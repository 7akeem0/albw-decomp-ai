struct EnemyPrimary {
    virtual bool isType(const void*) const;
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void func_001566F4();
    char reserved004[0x320 - 4];
};
struct EnemySecondary {
    virtual void secondarySlot00();
};
struct Enemy;
struct Timeline {
    void func_00352210(bool running, float frame);
};
struct State {
    typedef void (Enemy::*Action)();
    unsigned frame;
    signed char current, previous;
    unsigned char reserved06[10];
    Timeline* timeline;
    Enemy* owner;
    Action* enter;
    Action* table;
    typedef void (Enemy::*ExitAction)(int);
    ExitAction* exit;
    void func_00657E5C(signed char);
    void execute() {
        (owner->*table[current])();
        ++frame;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(frame));
    }
};
struct Vec3 {
    float x, y, z;
};
struct EnemyBase : EnemyPrimary, EnemySecondary {
    char reserved324[0x368 - 0x324];
    Vec3 previousPosition;
    char reserved374[0x3d0 - 0x374];
    Vec3 position;
    char reserved3dc[0x4f0 - 0x3dc];
    float scale;
    char reserved4f4[0x8bc - 0x4f4];
};
struct Enemy : EnemyBase {
    State state;
    char reserved8e0[0x914 - 0x8e0];
    float distanceSquared;
    float floorY;
    virtual void func_001566F4();
};
extern "C" {
void func_00156528(Enemy*);
bool func_0058AB90(EnemyBase*);
bool func_004F70A8(EnemyBase*);
bool func_004F8998(EnemyBase*, bool, bool*);
void func_004F48F0(EnemyBase*);
void func_004F5588(EnemyBase*);
void func_004F5BD8(EnemyBase*, const unsigned*, bool);
void func_004F86FC(EnemyBase*, float, int);
}

void Enemy::func_001566F4()
{
    float height = position.y - floorY;
    float t = height / 11.0f * 0.5f;
    if (t < 0.0f)
        t = 0.0f;
    else if (t > 0.35f)
        t = 0.35f;
    scale = t + 1.0f;
    func_00156528(this);
    if (!func_004F70A8(this))
        return;
    signed char s = state.current;
    if (s != 4 && s != 5 && !func_0058AB90(this) && func_004F8998(this, false, 0))
        state.func_00657E5C(4);
    state.execute();
    func_004F48F0(this);
    func_004F5588(this);
    func_004F5BD8(this, 0, false);
    float x = position.x - previousPosition.x;
    float z = position.z - previousPosition.z;
    float square = x * x;
    square += z * z;
    distanceSquared = square;
    s = state.current;
    if (s == 1 || s == 2)
        func_004F86FC(this, 5.0f, 2);
}
