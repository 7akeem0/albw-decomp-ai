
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

struct Tab55497C { char _0[8]; float m8; char _c[8]; };
extern Tab55497C data_00708A18[];

struct Sub55497C { char _0[0x20]; float m20; };
struct Obj55497C {
    char _0[0x94];
    Sub55497C* m94;
    char _98[0x29e - 0x98];
    s16 m29e;
};

float func_0055497C(Obj55497C* self) {
    s16 idx = self->m29e;
    if (idx >= 0) {
        if (idx < 1) return data_00708A18[idx].m8;
    }
    return self->m94->m20;
}
