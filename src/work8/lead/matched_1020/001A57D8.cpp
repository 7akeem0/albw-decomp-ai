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
    char pad0[0x8e0];
    Timer timer;
    char pad8ec[0x94f - 0x8ec];
    unsigned char flag;
    void func_001A57D8();
};

struct Random;
u32 func_00111A64(Random*);
Random* func_0058A7D4(Actor*);
bool func_004FABDC(Actor*, unsigned short, int, bool);

inline u32 randU32(Random* r, u32 max) {
    return ((u64)func_00111A64(r) * max) >> 32;
}

void Actor::func_001A57D8() {
    func_004FABDC(this, 0, -1, false);
    timer.start(randU32(func_0058A7D4(this), 120) + 120);
    flag = 0;
}
