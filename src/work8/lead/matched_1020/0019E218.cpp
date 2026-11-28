struct EnemyPrimary {
    virtual bool isType(const void*) const;
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void func_0019E218();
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
    void func_0065A1EC(signed char);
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
    char reserved324[0x3d0 - 0x324];
    Vec3 position;
    char reserved3dc[0x4f0 - 0x3dc];
    float scale;
    char reserved4f4[0x8bc - 0x4f4];
};
struct Enemy : EnemyBase {
    State state;
    char reserved8e0[0x8e4 - 0x8e0];
    unsigned angle;
    char reserved8e8[8];
    float floorY;
    virtual void func_0019E218();
};
extern "C" {
bool func_0058AB90(EnemyBase*);
bool func_004F70A8(EnemyBase*);
bool func_004F8998(EnemyBase*, bool, bool*);
void func_004F48F0(EnemyBase*);
void func_004F5588(EnemyBase*);
void func_004F5BD8(EnemyBase*, const unsigned*, bool);
void func_004F86FC(EnemyBase*, float, int);
}

static float heightScale(float t) {
    if (t <= 0.0f)
        return 1.0f;
    float hi = 1.3f;
    if (t >= 1.0f)
        return hi;
    return (hi - 1.0f) * t + 1.0f;
}
void Enemy::func_0019E218() {
    float t = 1.0f / 4.5f;
    t *= position.y - floorY;
    if (t < 0.0f)
        t = 0.0f;
    else if (t > 1.0f)
        t = 1.0f;
    scale = heightScale(t);
    angle += 0x02222222;
    if (!func_004F70A8(this))
        return;
    signed char s = state.current;
    if (s != 7 && s != 8 && !func_0058AB90(this) && func_004F8998(this, false, 0))
        state.func_0065A1EC(7);
    state.execute();
    func_004F48F0(this);
    func_004F5588(this);
    func_004F5BD8(this, 0, false);
    s = state.current;
    if (s != 0 && s != 6 && s != 8)
        func_004F86FC(this, 10.0f, 2);
}

