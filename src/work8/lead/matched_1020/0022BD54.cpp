typedef unsigned int u32;
struct Timer {
    u32 current, limit;
    float increment;
    void start(u32 n, u32 initial = 0) {
        limit = n;
        if (n)
            increment = 1.0f / n;
        else
            increment = 0.0f;
        current = initial;
    }
};
struct Actor {
    char p[0x3dc];
    float x, y, z;
    char p3e8[0xa70 - 0x3e8];
    Timer timer;
    char pa7c[0xcb4 - 0xa7c];
    int count;
};
extern "C" void func_004FC07C(Actor*, int, int, int);
extern "C" void func_0022AA1C(Actor*, int);
static inline int clamp(int x, int lo, int hi) {
    if (x < lo)
        return lo;
    if (x > hi)
        return hi;
    return x;
}
extern "C" void func_0022BD54(Actor* self) {
    self->x = 0.0f;
    self->y = 0.0f;
    self->z = 0.0f;
    func_004FC07C(self, 0, -1, 0);
    self->timer.start(121);
    func_0022AA1C(self, clamp(self->count / 2 - 1, 0, 2));
}
