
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

struct Out0056D5AC { u8 m0; char _1[3]; u32 m4; u32 m8; u32 mc; };
struct Self0056D5AC {
    char _0[0x51];
    u8 m51;
    char _52[0x84 - 0x52];
    u32 m84;
    u8 m88;
    char _89[0x8c - 0x89];
    u32 m8c;
    char _90[0x98 - 0x90];
    u32 m98;
};

void* func_00414FF0();
void func_0010C0C0(void* p);
void func_0010C160(void* p);

u32 func_0056D5AC(Self0056D5AC* self, Out0056D5AC* out) {
    func_0010C0C0((char*)func_00414FF0() + 0x1c4);
    if (self->m51 == 0) {
        func_0010C160((char*)func_00414FF0() + 0x1c4);
        return 0;
    }
    out->m0 = self->m88;
    out->m4 = self->m84;
    out->m8 = self->m8c;
    out->mc = self->m98;
    func_0010C160((char*)func_00414FF0() + 0x1c4);
    return 1;
}
