struct Vec3 { float x, y, z;
    void zero() { x = 0.0f; y = 0.0f; z = 0.0f; }
};
struct FrameTimer { unsigned current, maximum; float rate;
    void start(const unsigned& n, const unsigned& c = 0) { maximum = n; if (n) rate = 1.0f / n; else rate = 0.0f; current = c; }
};
struct Actor {
    char pad0[0x3dc];
    Vec3 velocity;
    char pad3e8[0x8c1 - 0x3e8];
    unsigned char kind;
    char pad8c2[0x8e0 - 0x8c2];
    FrameTimer timer;
    char pad8ec[0x928 - 0x8ec];
    bool grounded;
    void func_004FABDC(int, int, int);
    void func_004F87F8(int);
    void func_00127DBC();
};
float func_004F944C();
void Actor::func_00127DBC() {
    velocity.zero();
    if (!grounded) velocity.y = func_004F944C();
    timer.start(60);
    if (kind == 5) func_004FABDC(2, 7, 0); else func_004FABDC(2, 0, 0);
    func_004F87F8(1);
}
