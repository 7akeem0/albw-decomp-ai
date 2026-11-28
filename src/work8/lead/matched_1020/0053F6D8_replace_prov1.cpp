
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

struct Tab0053F6D8 { u8 m0; char _pad[15]; };
extern Tab0053F6D8 data_007111A8[];

struct Obj0053F6D8 {
    char _0[0x42];
    s16 m42;
};

bool func_0053F6D8(Obj0053F6D8* self) {
    s16 k = self->m42;
    if (k == 0x51) return false;
    if (k <= 0x51) {
        if (k == 2 || k == 0x41 || k == 0x4e) return false;
    } else {
        if (k == 0x68 || k == 0x69 || k == 0x89) return false;
    }
    if (data_007111A8[k].m0 == 0x16) return false;
    return true;
}
