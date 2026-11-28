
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

struct Handle00584150 { u32 m0; u32 m4; };
struct Sub00584150 { char _0[0xd6]; u8 md6; u8 md7; };
struct Actor00584150 { char _0[0x200]; Sub00584150 m200; };
struct Self00584150 { char _0[0x3dbbc]; };

Actor00584150* func_0052FBA0(void* mgr, u32 handle);

u32 func_00584150(Self00584150* self, Handle00584150* h) {
    if (h == 0 || h->m0 == 0) return 1;
    Actor00584150* a = func_0052FBA0((char*)self + 0x3dbbc, h->m4);
    if (a != 0) {
        Sub00584150* s = &a->m200;
        if (s->md7 == 0 && s->md6 != 0) return 1;
    }
    return 0;
}
