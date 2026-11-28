struct Vec3 {
    float x, y, z;
    void set(const Vec3& other) { *this = other; }
};
struct Timer {
    unsigned current, maximum;
    float rate;
    void start(unsigned duration, unsigned elapsed = 0) {
        maximum = duration;
        if (duration)
            rate = 1.0f / duration;
        else
            rate = 0.0f;
        current = elapsed;
    }
};
struct Actor {
    char reserved[0x3dc];
    Vec3 velocity;
    char reserved3e8[0x518 - 0x3e8];
    unsigned char enabled;
    char reserved519[0x534 - 0x519];
    Timer timer;
    const Vec3& func_00559B54();
    void func_0037C574(int value);
    void func_00288090();
};

void Actor::func_00288090() {
    velocity.set(func_00559B54());
    if (enabled)
        func_0037C574(800);
    timer.start(3);
}
