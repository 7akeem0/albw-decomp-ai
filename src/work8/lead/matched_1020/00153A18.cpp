struct Angle { int v; Angle(int n) : v(n) {} };
static inline Angle angleSub(Angle a, Angle b) { return Angle((unsigned)a.v - (unsigned)b.v); }
struct EnemyPrimary {
    virtual bool isType(const void*) const;
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void func_00153A18();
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
    void func_00657BD4(signed char);
    void execute() {
        (owner->*table[current])();
        ++frame;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(frame));
    }
};
struct Hit {
    int kind() const { return type; }
    bool active() const { return source != 0; }
    bool special() const { return detail == 1; }
    void* source; char pad04[0x21-4]; signed char type;
    char pad22; unsigned char detail;
};
struct EnemyBase : EnemyPrimary, EnemySecondary {
    char pad324[0x3e8-0x324]; unsigned heading;
    char pad3ec[0x43c-0x3ec]; Hit* hit;
    char pad440[0x508-0x440]; short health;
    char pad50a[0x59c-0x50a]; unsigned hitFlags, wallFlags;
    char pad5a4[0x8f4-0x5a4]; unsigned movementAngle, bounceAngle;
    char pad8fc[0x90c-0x8fc];
};
struct Enemy : EnemyBase {
    State state;
    unsigned char bounced;
    void handleContact();
    unsigned opposite() const { return heading + 0x80000000u; }
    void bounce(int wall) {
        int d = angleSub(wall, opposite()).v;
        if (d > -(int)0x40000000 && d < (int)0x40000000) {
            bounced = 1;
            d = (unsigned)heading + d + (d + 0x80000000u);
            bounceAngle = d;
        }
    }

    virtual void func_00153A18();
};
struct Wall { unsigned heading; };
struct Collision { char pad[0x24]; Wall* wall; };
extern Collision* data_0070FB60;
extern "C" {
bool func_004F70A8(EnemyBase*);
bool func_004F8998(EnemyBase*, bool, bool*);
void func_004F48F0(EnemyBase*);
void func_004F5588(EnemyBase*);
void func_004F5BD8(EnemyBase*, const unsigned*, bool);
}

inline void Enemy::handleContact() {
    const signed char current = state.current;
    if (health > 0) {
        if (hit->active() && (hitFlags & 0x80)) {
            const int kind = hit->kind();
            if (kind == 11) {
                if (current != 1 && current != 2) state.func_00657BD4(1);
                return;
            }
            if (kind == 1 || kind == 13) {
                if (current == 3) goto respond;
                return;
            }
            if (kind == 3 && hit->special()) {
                if (current != 3) return;
respond:
                state.func_00657BD4(4);
                return;
            }
        }
        if (wallFlags & 0x02000000) {
            const unsigned& wall = data_0070FB60->wall->heading;
            bounce(wall);
        }
    }
    if (func_004F8998(this, false, 0)) state.func_00657BD4(6);
}
void Enemy::func_00153A18() {
    if (!func_004F70A8(this)) return;
    signed char current = state.current;
    if (current != 6 && current != 7)
        handleContact();
    state.execute();
    func_004F48F0(this);
    func_004F5588(this);
    func_004F5BD8(this, &movementAngle, false);
}
