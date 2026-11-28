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

struct Enemy_002015EC;
struct StateMachine_002015EC {
    typedef void (Enemy_002015EC::*Action)();
    typedef void (Enemy_002015EC::*ExitAction)(int);
    unsigned frame;
    signed char current, previous;
    unsigned char stateCount;
    char unknown07[0x10 - 7];
    Timeline* timeline;
    Enemy_002015EC* owner;
    Action* onEnter;
    Action* onExecute;
    ExitAction* onExit;

    void func_0065D120(signed char next);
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
    char toHeight[0x36c - 0x324];
    float height;
    char toPos[0x3d0 - 0x370];
    Vec3 pos;
    char toModel[0x430 - 0x3dc];
    void* model;
    char toHealth[0x508 - 0x434];
    short health;
    char toFlags[0x59c - 0x50a];
    unsigned flags;
    char toFlag[0x829 - 0x5a0];
    bool flag;
    char toLevel[0x859 - 0x82a];
    unsigned char level;
    char toStates[0x8dc - 0x85a];
    void setLevel(unsigned char n) {
        unsigned char result = n;
        if (health <= 0)
            result = 0;
        level = result;
    }
};
struct Enemy_002015EC : EnemyBase {
    StateMachine_002015EC states;
    char toEnabled[0x93d - 0x900];
    bool enabled;
};
extern const int ro_006938F0;
extern void* data_0070FB60;
extern "C" {
int func_00588BE4(EnemyBase*);
bool func_0014E2A0(EnemyBase*, void*, int, unsigned, int, int);
void func_002917A4(void*, const Vec3*, int, float);
void func_00291A38(void*, const Vec3*, float);
bool func_004F70A8(EnemyBase*);
bool func_004F8998(EnemyBase*, bool, bool*);
void func_004F48F0(EnemyBase*);
void func_004F5588(EnemyBase*);
void func_004F5BD8(EnemyBase*, const unsigned*, bool);
void func_00200D84(Enemy_002015EC*);
float func_0058A404(EnemyBase*);
}
extern "C" void func_002015EC(Enemy_002015EC* e) {
    if (e->enabled)
        e->flag = true;
    if (func_00588BE4(e) == ro_006938F0 && (e->flags & 0x80)) {
        if (func_0014E2A0(e, e->model, 0, 0x200, 0, 0))
            func_002917A4(data_0070FB60, &e->pos, 0, 0.6f);
        if (func_0014E2A0(e, e->model, 0, 0x400, 0, 0))
            func_00291A38(data_0070FB60, &e->pos, 0.6f);
    }
    if (!func_004F70A8(e))
        return;
    signed char state = e->states.current;
    if (state != 6 && state != 7 && func_004F8998(e, false, 0))
        e->states.func_0065D120(6);
    e->states.execute();
    func_004F48F0(e);
    func_004F5588(e);
    e->pos.y = e->height;
    func_004F5BD8(e, 0, false);
    func_00200D84(e);
    if (func_00588BE4(e) == ro_006938F0) {
        float fraction = func_0058A404(e);
        if (fraction <= 0.2f)
            e->setLevel(2);
        else if (fraction <= 0.4f)
            e->setLevel(1);
    }
}
