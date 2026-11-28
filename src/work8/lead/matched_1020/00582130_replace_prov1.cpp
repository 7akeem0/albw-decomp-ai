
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

struct G00582130 { char _0[0x61]; u8 m61; };
extern G00582130* data_00709DF8;

struct Sub00582130 {
    char _0[0x14];
    u32 m14;
    s32* m18;
};
struct Obj00582130 {
    char _0[0x40];
    Sub00582130* m40;
};

s32 func_00582130(Obj00582130* self, u32 idx) {
    if (data_00709DF8->m61 != 0) return 0;
    Sub00582130* s = self->m40;
    if (s->m18 == 0) return -1;
    s32* base = s->m18;
    s32* e = base;
    if (s->m14 > idx) e = &base[idx];
    s32 v = *e;
    return (s16)v;
}
