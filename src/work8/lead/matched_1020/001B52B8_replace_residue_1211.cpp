typedef int s32;
typedef unsigned int u32;

struct Timer {
    u32 cur;
    u32 max;
    float rate;
    void start(u32 n, u32 c = 0)
    {
        max = n;
        if (n)
            rate = 1.0f / n;
        else
            rate = 0.0f;
        cur = c;
    }
};
struct Random {
    u32 func_00111A64();
    float f32() { return (float)func_00111A64() * 2.3283064e-10f; }
};
struct Manager { char prefix[0x660]; Random random; };
extern Manager* data_007124F0;

struct Vec3f {
    float x, y, z;
    void zero();
};
void Vec3f::zero()
{
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
}

float randRange(float width, float base)
{
    float v = data_007124F0->random.f32();
    v *= width;
    return v + base;
}

struct Actor {
    char pad0[0x3dc];
    Vec3f vel;
    char pad1[0x930 - 0x3e8];
    Timer timer;
    char pad2[0x944 - 0x93c];
    s32 m944;
    float maxDist;
    float timeLeft;
    float rate;
    void func_004FC07C(s32 a, s32 b, s32 c);
};

extern "C" void func_001B52B8(Actor* self)
{
    self->vel.zero();
    self->rate = 0.03f;
    self->func_004FC07C(3, -1, 0);
    self->timer.start(180);
    self->timeLeft = randRange(1.0f, 3.5f);
    self->m944 = 0;
    self->maxDist = 3.4028235e38f;
}
