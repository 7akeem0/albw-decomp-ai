struct Timer {
    unsigned cur, max;
    float rate;
    void start(unsigned n, unsigned c = 0) {
        max = n;
        if (n) rate = 1.0f / (float)n;
        else rate = 0.0f;
        cur = c;
    }
};
struct Actor {
    char prefix[0x48];
    float mode;
    char pad4c[0x494 - 0x4c];
    unsigned char active;
    char pad495[0x4e4 - 0x495];
    Timer timer;
    char pad4f0[0x518 - 0x4f0];
    unsigned char enabled;
    void func_003042B8();
};
void func_001E4090(Actor*, unsigned short);
void func_001E405C(Actor*, unsigned short);
float func_0052F864(Actor*);
void func_002E01FC(Actor*);

void Actor::func_003042B8() {
    active = 1;
    if ((int)mode != 1)
        enabled = 1;
    func_001E4090(this, 0);
    func_001E405C(this, 0);
    Timer* t = &timer;
    unsigned n = (unsigned)func_0052F864(this);
    t->start(n);
    func_002E01FC(this);
}
