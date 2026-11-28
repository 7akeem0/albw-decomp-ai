typedef unsigned int u32;
typedef unsigned long long u64;

struct Timer {
    u32 cur, max;
    float rate;
    void start(u32 n, u32 c = 0) {
        max = n;
        if (n) rate = 1.0f / n;
        else rate = 0.0f;
        cur = c;
    }
};

struct Actor {
    virtual void slot0();
    char pad0[0x8e0 - 4];
    Timer timer;
    char pad8ec[0x948 - 0x8ec];
    u32 angle;
    void addIndex(u32 step) { angle += step; }
    void func_001A5738();
};

struct Random;
u32 func_00111A64(Random*);
Random* func_0058A7D4(Actor*);
bool func_004FABDC(Actor*, unsigned short, int, bool);

inline u32 randU32(Random* r, u32 max) {
    return ((u64)func_00111A64(r) * max) >> 32;
}

extern Random* data_00715388;

static int indexFromDegree(int degrees) { return 0xb60b60 * degrees; }
void Actor::func_001A5738() {
    func_004FABDC(this, 1, -1, false);
    timer.start(randU32(func_0058A7D4(this), 120) + 60);
    addIndex(indexFromDegree(randU32(data_00715388, 90) - 45));
}
