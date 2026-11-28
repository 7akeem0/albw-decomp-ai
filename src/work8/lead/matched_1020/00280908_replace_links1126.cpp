struct Vec3 { float x, y, z;
    void zero() { x = 0.0f; y = 0.0f; z = 0.0f; }
};
struct FrameTimer { unsigned current, maximum; float rate;
    void start(const unsigned& n, const unsigned& c = 0) { maximum = n; if (n) rate = 1.0f / n; else rate = 0.0f; current = c; }
};
struct BitFlag32 { unsigned v; void set(unsigned m) { v |= m; } };
struct Part { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void play(int); };
struct Actor { char pad0[0x3d0]; Vec3 position; char pad3dc[0x40c-0x3dc]; Part* part; char pad410[0x43c-0x410]; FrameTimer timer; char pad448[0x464-0x448]; float startX;
    void func_00280908(); };
void Actor::func_00280908() { startX = position.x; timer.start(5); part->play(0xc4); }
