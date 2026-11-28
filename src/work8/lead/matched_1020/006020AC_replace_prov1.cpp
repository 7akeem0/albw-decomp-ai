
#pragma once
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned long long u64;

struct Vec3 { float x, y, z; void set(const Vec3& o) { x = o.x; y = o.y; z = o.z; } };
namespace eng {
struct Random {
    unsigned int next();
};
}
struct Actor;

eng::Random* func_0058A7D4(Actor* a);
s32 func_0068C690(const Vec3* v);
void func_00115C70(Vec3* o, const Vec3* a, const Vec3* b);
void func_0065650C(void* p, s32 n);
struct G70FB60 { char _0[0x1c]; Vec3* m1C; };
extern G70FB60* data_0070FB60;

extern char bss_0079CAB8[];

struct Obj006020AC {
    char _0[0x154];
    s32 m154;
    char _158[0x15c - 0x158];
    void (*m15c)(s32);
};

void func_006020AC() {
    Obj006020AC* g = (Obj006020AC*)bss_0079CAB8;
    if (g->m15c != 0) g->m15c(0x400);
    g->m154 = (g->m154 + 1) % 0x7fffffff;
}
