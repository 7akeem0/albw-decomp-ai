#define EN_EXTRA void f(int a);

#ifndef A10_EN204_H
#define A10_EN204_H
typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef unsigned long long u64;

namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}

struct Vec3 {
    f32 x, y, z;
    Vec3() {}
    Vec3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    void setZero() { for (int i = 0; i < 3; i++) (&x)[i] = 0.0f; }
};

struct Timer {
    u32 cur;
    u32 max;
    f32 rate;
    void start(u32 n, u32 c = 0) {
        max = n;
        if (n) rate = 1.0f / n;
        else rate = 0.0f;
        cur = c;
    }
    bool step() {
        if (cur < max) { cur++; return true; }
        return false;
    }
    bool stepC() { Timer c = *this; if (c.cur < c.max) { cur = c.cur + 1; return true; } return false; }
    bool stepC2() { Timer c = *this; if (c.max > c.cur) { cur = c.cur + 1; return true; } return false; }
};

struct BitFlag32 {
    u32 v;
    void set(u32 b) { v |= b; }
    void reset(u32 b) { v &= ~b; }
    bool isOn(u32 b) const { return (v & b) != 0; }
};

struct StateMgr { void changeState(int s) ; };

struct Sub424 { char pad[0x2c]; u32 m2c; };
struct Sub510 { char pad[4]; u8 m4; };

struct En;
void func_004FABDC(En* e, s32 a, s32 b, s32 c);
void func_004FC07C(En* e, s32 a, s32 b, s32 c);
void func_004FB4E0(En* e, f32 r);
void func_004F88A0(En* e, u32 v);
void func_004F8638(En* e, s32 v);
struct Random;
u32 func_00111A64(Random* r);
inline u32 randU32(Random* r, u32 max) { return ((u64)func_00111A64(r) * max) >> 32; }
Random* func_0058A7D4(En* e);
bool func_00588BF0(En* e, s32 a);
bool func_00521100(En* e, f32 a);
f32 func_00521298(En* e);
void func_004FC5EC(En* e, s32 a);
bool func_0058A8F0(En* e);
bool func_0058ACC8(En* e, f32 r);
bool func_00588C3C(En* e);
void func_004FACD4(En* e, s32 a);
void func_004F68AC(En* e, s32 a);
inline void approach(f32& v, f32 t, f32 r) { v += (t - v) * r; }
inline f32 distSqXZ(const Vec3& a, const Vec3& b) { f32 dx = b.x - a.x; f32 dz = b.z - a.z; return dx * dx + dz * dz; }
void func_0014EB3C(En* e);
void func_00115C70(Vec3* out, const Vec3& a, const Vec3& b);
void func_00115D70(Vec3* out, const Vec3& a, f32 s);
f32 func_00115DC8(Vec3* v);
s32 func_004905E0(f32 t);
void func_0051D2F4(u32* cur, s32 tgt, f32 rate, s32 a, s32 b);
inline s32 atan2Idx(f32 y, f32 x) {
    if (x == 0.0f && y == 0.0f) return 0;
    if (x >= 0.0f) {
        if (y >= 0.0f) {
            if (x >= y) return func_004905E0(y / x);
            else return 0x40000000 - func_004905E0(x / y);
        } else {
            if (x >= -y) return -func_004905E0(-y / x);
            else return 0xc0000000 + func_004905E0(x / -y);
        }
    } else {
        if (y >= 0.0f) {
            if (-x >= y) return 0x80000000 - func_004905E0(y / -x);
            else return 0x40000000 + func_004905E0(-x / y);
        } else {
            if (x <= y) return 0x80000000 + func_004905E0(y / x);
            else return 0xc0000000 - func_004905E0(x / y);
        }
    }
}
void func_0051D27C(u32* ang, s32 target, s32 step);
void func_0014FAFC(En* e, s32 ang, f32 rate);
struct G70A6C8 { u32 m0; u32 m4; };
extern G70A6C8 data_0070A6C8;
inline f32 randF(Random* r, f32 m) { return func_00111A64(r) * 2.3283064e-10f * m; }
void func_00150A84(En* e, const eng::SafeString& name, s32 v);

#ifndef EN_EXTRA
#define EN_EXTRA
#endif

struct En {
    char p0[0x8];
    Vec3 m8;
    char p14[0x2e - 0x14];
    u16 m2e;
    u16 m30;
    char p32[0x374 - 0x32];
    Vec3 m374;
    char p380[0x3a4 - 0x380];
    u32 m3a4;
    char p3a8[0x3d0 - 0x3a8];
    Vec3 m3d0;
    Vec3 m3dc;
    u32 m3e8;
    char p3ec[0x424 - 0x3ec];
    Sub424* m424;
    char p428[0x4e4 - 0x428];
    Vec3 m4e4;
    char p4f0[0x508 - 0x4f0];
    s16 m508;
    char p50a[0x510 - 0x50a];
    Sub510* m510;
    char p514[0x59c - 0x514];
    BitFlag32 m59c;
    char p5a0[0x829 - 0x5a0];
    u8 m829;
    char p82a[0x8bc - 0x82a];
    union { f32 m8bc; u32 m8bcU; };
    char p8c0[0x8c4 - 0x8c0];
    f32 m8c4;
    u8 m8c8;
    u8 p8c9;
    s16 m8ca;
    u16 m8cc;
    u16 p8ce;
    u32 m8d0;
    Timer m8d4;
    Timer m8e0;
    s32 m8ec;
    StateMgr mState;
    char p8f1[0x8fc - 0x8f1];
    u32 m8fc;
    u32 m900;
    s8 m904;
    s8 m905;
    char p906[0x911 - 0x906];
    u8 m911;
    EN_EXTRA
};
#endif

#include "sead_rtti.h"
struct Obj {
    virtual void v0();
    virtual void v1();
    SEAD_RTTI_BASE(Obj)
};
struct Holder { char pad[0x44]; Obj* m44; };
extern Holder* data_0070B728;
template <typename T> inline bool IsDerivedFrom(const Obj* o) {
    const sead::RuntimeTypeInfo::Interface* ti = T::getRuntimeTypeInfoStatic();
    return o && o->checkDerivedRuntimeTypeInfo(ti);
}
void En::f(int a) { func_004F68AC(this, a); if (a && !func_00588C3C(this)) return; Obj* o = data_0070B728->m44; if (!IsDerivedFrom<Obj>(o)) o = 0; Obj* t = static_cast<Obj*>(o); if (!t && !func_00588C3C(this)) return; func_004FACD4(this, 1); }
