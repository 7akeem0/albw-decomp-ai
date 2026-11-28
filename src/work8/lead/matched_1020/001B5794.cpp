struct EnemyPrimary {
    virtual bool isType(const void*) const;
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void func_001B5794();
    char unknown004[0x2cc - 4]; unsigned handle;
    char unknown2d0[0x320 - 0x2d0];
    int func_00588BE4();
};

struct EnemySecondary {
    virtual void secondarySlot00();
};

struct Timeline {
    void func_00352210(bool enabled, float frame);
};

struct Enemy_001B5794;
struct StateMachine_001B5794 {
    typedef void (Enemy_001B5794::*Action)();
    typedef void (Enemy_001B5794::*ExitAction)(int);
    unsigned frame;
    signed char current, previous;
    unsigned char stateCount;
    char unknown07[0x10 - 7];
    Timeline* timeline;
    Enemy_001B5794* owner;
    Action* onEnter;
    Action* onExecute;
    ExitAction* onExit;

    void func_0065B29C(signed char next);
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

union Node { Node* next; unsigned handle; };
struct Entries {
    int count, capacity;
    Node** entries;
    void add(Node* node) {
        if (count < capacity) {
            entries[count] = node;
            ++count;
        }
    }
};
struct Handles : Entries {
    Node* freeList;
    Node* allocate(unsigned handle) {
        Node* node = freeList;
        if (node) {
            freeList = node->next;
            node->handle = handle;
        }
        return node;
    }
    void insert(int used, unsigned handle) {
        if (capacity > used) {
            Node* node = allocate(handle);
            add(node);
        }
    }
    void append(unsigned handle) { insert(count, handle); }
};
struct Counter { unsigned elapsed, limit;
    void tick() { if (elapsed < limit) ++elapsed; }
};
struct Timer { char bytes[0x80]; void func_00393270(); };
struct Enemy_001B5794 : EnemyBase {
    virtual void func_001B5794();
    void collect();
    StateMachine_001B5794 states;
    Timer timer;
    Counter counter;
    char pad968[0x985-0x968]; unsigned char initialized, pad986, active;
    char pad988[4]; Handles peers;
};
struct World { char pad[0x3dbc0]; EnemyPrimary** first; unsigned reserved; EnemyPrimary** last; };
extern World* data_00706E20;
extern int ro_00693930, ro_00693934;
static Enemy_001B5794* asPeer(EnemyPrimary* peer) {
    if (!peer) return 0;
    int id = peer->func_00588BE4();
    if (id != ro_00693930) {
        id = peer->func_00588BE4();
        if (id != ro_00693934) return 0;
    }
    return static_cast<Enemy_001B5794*>(peer);
}
void Enemy_001B5794::func_001B5794() {
    if (!initialized) {
        collect();
        initialized = 1;
    }
    if (!func_004F70A8(this)) return;
    const signed char state = states.current;
    if (state != 7 && state != 8 && func_004F8998(this, false, 0))
        states.func_0065B29C(7);
    states.execute();
    if (states.current != 7) {
        timer.func_00393270();
        counter.tick();
    }
    func_004F8964(&velocity.y, true, func_004F898C());
    func_004FB0D8(this, &velocity.y);
    func_004F48F0(this);
    active = 0;
    func_004F5588(this);
    func_004F5BD8(this, 0, false);
}

inline void Enemy_001B5794::collect() {
    EnemyPrimary** it = data_00706E20->first;
    EnemyPrimary** end = data_00706E20->last;
    for (; it != end; ++it) {
        EnemyPrimary* peer = *it;
        Enemy_001B5794* enemy = asPeer(peer);
        if (enemy && enemy != this) peers.append(enemy->handle);
    }
}
