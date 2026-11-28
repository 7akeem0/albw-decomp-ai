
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

struct Obj003DB7C4 {
    u32 m0;
    char _4[8];
    u8 m0c;
};

u32 func_003DB7C4(Obj003DB7C4* self) {
    u32 a = (self->m0 * 1000u) / 4888u;
    if (a == 0) a = 1;
    u32 m = (self->m0c != 0) ? 4 : 2;
    return (5 * (m * a)) << 7;
}
