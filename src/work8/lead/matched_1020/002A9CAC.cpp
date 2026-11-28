struct Random { unsigned func_00111A64(); unsigned bounded(unsigned n) {
    return ((unsigned long long)func_00111A64()*n) >> 32;
} };
struct World { char pad[0x660]; Random rng; unsigned range(unsigned n){return rng.bounded(n);} };
extern World* data_007124F0;
struct Timer {
    unsigned cur, max;
    float rate;
    void start(unsigned n, unsigned c = 0) {
        max = n;
        if (n) rate = 1.0f/n;
        else rate = 0.0f;
        cur = c;
    }
};
struct Vec3 { float x,y,z; void set(float a,float b,float c) { x=a; y=b; z=c; } };
struct Actor {
    char pad[0x3dc];
    Vec3 velocity;
    char gap[0x8e4-0x3e8];
    Timer timer;
    void func_004FC07C(int, int, int);
    void func_002A9CAC();
};
void Actor::func_002A9CAC() {
    func_004FC07C(0, -1, 0);
    velocity.set(0, 0, 0);
    timer.start(data_007124F0->range(30) + 90);
}
