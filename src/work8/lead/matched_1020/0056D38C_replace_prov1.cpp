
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

struct Rec0056D38C { u16 m0; u16 m2; u16 m4; u16 m6; u16 m8; u16 ma; u16 mc; };
struct Out0056D38C { u32 m0; u32 m4; u32 m8; u32 mc; u32 m10; u32 m14; u32 m18; };
struct Obj0056D38C { char _0[0x3c]; void* m3c; };

Rec0056D38C* func_0056B464(void* p);

u32 func_0056D38C(Obj0056D38C* self, Out0056D38C* out) {
    Rec0056D38C* r = func_0056B464(self->m3c);
    if (r == 0) return 0;
    out->m0 = r->m0;
    out->m4 = r->m2;
    out->m8 = r->m4;
    out->mc = r->m6;
    out->m10 = r->m8;
    out->m14 = r->ma;
    out->m18 = r->mc;
    return 1;
}
