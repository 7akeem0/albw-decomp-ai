typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct Random;
struct En;
u32 func_00111A64(Random* r);
Random* func_0058A7D4(En* e);
f32 func_0051CD84(Random* r, f32 x);
void func_004FABDC(En* e, s32 a, s32 b, s32 c);


#include "../forks_1128/src/timer.h"



#include "../forks_1128/src/flags.h"



#include "../forks_1128/src/vec3.h"


struct Sub420 {
    char pad[0x22];
    u8 m22;
};

struct En {
    char p0[0x3dc];
    Vec3 m3dc;
    char p3e8[0x420 - 0x3e8];
    Sub420* m420;
    char p424[0x59c - 0x424];
    BitFlag32 m59c;
    char p5a0[0x8e4 - 0x5a0];
    Timer m8e4;
    void f();
};

void En::f() {
    Sub420* p = m420;
    p->m22 = 0;
    m59c.set(0x80);
    s32 n = (s32)func_0051CD84(func_0058A7D4(this), 10.0f);
    Timer* t = &m8e4;
    u32 m = (u32)n + 10;
    t->start(m);
    m3dc.x = 0.0f;
    m3dc.z = 0.0f;
    func_004FABDC(this, 0, -1, 0);
}
