struct Vec3 { float x, y, z;
    void zero() { x = 0.0f; y = 0.0f; z = 0.0f; }
};
struct FrameTimer { unsigned current, maximum; float rate;
    void start(const unsigned& n, const unsigned& c = 0) { maximum = n; if (n) rate = 1.0f / n; else rate = 0.0f; current = c; }
};
struct BitFlag32 { unsigned v; void set(unsigned m) { v |= m; } };
struct Actor { char pad0[0x3dc]; Vec3 velocity; char pad3e8[0x427-0x3e8]; bool a; char pad428[0x500-0x428]; FrameTimer timer; char pad50c[0x514-0x50c]; float blend; char pad518[0x530-0x518]; bool b;
    void func_002880F0(); };
void Actor::func_002880F0() { a = true; velocity.zero(); timer.start(80); blend = 0.0f; b = true; }
