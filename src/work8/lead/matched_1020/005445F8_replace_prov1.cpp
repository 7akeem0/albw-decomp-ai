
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

extern const Vec3 gVec3Zero_007A9260;

struct P005445F8 {
    char _0[0x2c];
    u8 m2c;
    char _2d[0x6c - 0x2d];
    float m6c;
    float m70;
    float m74;
    char _78[0x7e - 0x78];
    u8 m7e;
};

Vec3 func_005445F8(void* self) {
    P005445F8* p = (P005445F8*)((char*)self + 0x400);
    Vec3 r = gVec3Zero_007A9260;
    if (p->m7e != 0) {
        if (p->m2c == 1) {
            r.x = -(p->m74 * p->m70);
            r.z = -(p->m74 * p->m6c);
        } else {
            r.x = p->m74 * p->m70;
            r.z = p->m74 * p->m6c;
        }
    }
    return r;
}
