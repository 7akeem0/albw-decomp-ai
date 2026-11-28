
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

struct Obj00407970 {
    char _0[4];
    void* m4;
    char _8[0x54 - 8];
    u8 m54;
};

u32 func_0040A7EC(void* m, u32 a, u32 b, u32 c, void* self, s32 v, u32 d);

u8 func_00407970(Obj00407970* self, u32 a, u32 b, u32 c, u32 d, s8* e) {
    if (self->m54 == 0) return 0x10;
    s32 v = *e;
    return (u8)func_0040A7EC(self->m4, a, b, d, self, v, c);
}
