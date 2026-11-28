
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

struct Rec0056CD54 { u32 m0; u32 m4; u8 m8; u8 m9; };
struct Obj0056CD54 { char _0[0x3c]; void* m3c; };

void* func_0056AF9C(void* p, u32 a);
Rec0056CD54* func_0056B970(void* q);

u32 func_0056CD54(Obj0056CD54* self, u32 a, Rec0056CD54* out) {
    void* q = func_0056AF9C(self->m3c, a);
    if (q == 0) return 0;
    Rec0056CD54* r = func_0056B970(q);
    if (r == 0) return 0;
    out->m0 = r->m0;
    out->m4 = r->m4;
    out->m8 = r->m8;
    out->m9 = r->m9;
    return 1;
}
