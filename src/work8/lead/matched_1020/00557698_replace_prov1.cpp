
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

struct Elem00557698 {
    char _0[0x120];
    u8 m120[0x20];
    char _140[2];
    s8 m142;
    char _143[0x148 - 0x143];
};
struct Self00557698 {
    char _0[0xa4];
    s32 ma4;
    Elem00557698* ma8;
};

u8 func_00557698(Self00557698* self, s32 idx) {
    if (idx < 0 || self->ma4 <= idx) return 0x20;
    Elem00557698* e = ((u32)idx < (u32)self->ma4) ? &self->ma8[idx] : self->ma8;
    s8 k = e->m142;
    if (k == -1) return 0x20;
    u8* p = e->m120;
    if ((u32)k < 0x20) p += k;
    return *p;
}
