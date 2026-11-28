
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

struct Out00602214 { u32 m0; u32 m4; u32 m8; u32 mc; };
struct Sub00602214 { char _0[8]; u32 m8; };
struct Self00602214 { char _0[0x30]; u32 m30; Sub00602214* m34; };

void func_00601914(u32 a, u32 b);

void func_00602214(Self00602214* self, Out00602214* o) {
    Sub00602214* s = self->m34;
    s->m8 = (o->m4 + o->m8 - (u32)s - 0x18) >> 3;
    func_00601914(o->m4, o->m8);
    o->mc |= 4;
    o->m8 = self->m30;
    self->m34 = 0;
    self->m30 = 0;
}
