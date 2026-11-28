typedef unsigned u32;
typedef float f32;
typedef unsigned long long u64;
struct Timer {
    u32 cur;
    u32 max;
    f32 rate;
    void start(u32 n, u32 c = 0) {
        max = n;
        if (!n)
            rate = 0.0f;
        else
            rate = 1.0f / n;
        cur = c;
    }
};

struct BitFlag32 {
    u32 v;
    void change(u32 mask, bool on) {
        if (on) v |= mask;
        else v &= ~mask;
    }
    void set(u32 mask) { change(mask, true); }
};

struct Actor {
    char pad[0x59c];
    BitFlag32 flags;
    char beforeTimers[0x95c - 0x5a0];
    Timer first;
    Timer second;
    void func_00159A94();
};
struct Random;
extern "C" Random* func_0058A7D4(Actor*);
extern "C" u32 func_00111A64(Random*);
extern "C" void func_004FABDC(Actor*, int, int, int);
static inline u32 bounded(Random* rng, u32 limit) {
    return (u64(func_00111A64(rng)) * limit) >> 32;
}
void Actor::func_00159A94()
{
    flags.set(4);
    flags.set(0x80);
    flags.set(1);
    flags.set(2);
    first.start(bounded(func_0058A7D4(this), 120) + 120);
    second.start(bounded(func_0058A7D4(this), 40) + 20);
    func_004FABDC(this, 1, -1, 0);
}
