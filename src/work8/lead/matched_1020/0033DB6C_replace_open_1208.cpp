typedef unsigned int u32; typedef int s32; typedef float f32;
struct Random;
extern "C" u32 func_00111A64(Random*);
struct Random {
    u32 state[4];
    u32 getU32() { return func_00111A64(this); }
    f32 nextF() { return getU32() * (1.0f / 4294967296.0f); }
    f32 nextF(f32 m) { return nextF() * m; }
};
struct World {
    char p0[0x660];
    Random random;
};
extern World* data_007124F0;
struct Actor {
    char p0[0x3e8];
    s32 m3e8;
    char p3ec[0x468 - 0x3ec];
    s32 m468;
    s32 m46c;
    s32 m470, m474, m478;
    void func_0033DB6C();
};
void Actor::func_0033DB6C() {
    m470 = (s32)((data_007124F0->random.nextF(2.0f) - 1.0f) * 35791394.0f);
    m474 = (s32)((data_007124F0->random.nextF(2.0f) - 1.0f) * 35791394.0f);
    m478 = (s32)((data_007124F0->random.nextF(2.0f) - 1.0f) * 35791394.0f);
    m46c = 0; m3e8 = 0; m468 = 0;
}
