typedef unsigned u32;
typedef float f32;
struct Timer {
    u32 cur;
    u32 max;
    f32 rate;
    void start(u32 n, u32 c = 0) {
        max = n;
        if (n) rate = 1.0f / n;
        else rate = 0.0f;
        cur = c;
    }
};
struct Random {
    unsigned func_00111A64();
    unsigned range(unsigned n) {
        return (static_cast<unsigned long long>(func_00111A64()) * n) >> 32;
    }
};
struct Manager { char prefix[0x660]; Random random; };
extern Manager* data_007124F0;
static unsigned activityMode(unsigned value) {
    if (value) value = 1;
    return value;
}
struct Actor {
    char prefix[0x3dc];
    float velocity[3];
    char gap[0x440-0x3e8];
    unsigned char state;
    char beforeTimer[0x468-0x441];
    Timer timer;
    void func_00196330(int);
    void func_0019629C();
};
void Actor::func_0019629C() {
    velocity[0] = 0.0f;
    velocity[1] = 0.0f;
    velocity[2] = 0.0f;
    func_00196330(activityMode(state));
    timer.start(data_007124F0->random.range(60) + 120);
}
