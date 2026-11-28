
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
};

struct StateMgr { void changeState(int s) ; };

void func_00115C70(Vec3* out, const Vec3& a, const Vec3& b);
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; func_00115C70(&r, a, b); return r; }
s32 func_0068C690(const Vec3& v);
void func_0051D27C(s32* ang, s32 target, s32 step);
struct Obj70FB60 { char pad[0x1c]; Vec3* m1c; };
extern Obj70FB60* data_0070FB60;

struct Sub420 { char pad[0x22]; u8 m22; };
struct Sub424 { char pad[0x2c]; u32 m2c; };
struct Sub510 { char pad[4]; u8 m4; };

struct En;
void func_004FABDC(En* e, s32 a, s32 b, s32 c);
void func_004FC07C(En* e, s32 a, s32 b, s32 c);
void func_004F88A0(En* e, u32 v);
bool func_0058A8F0(En* e);
s32 func_0058AB74(En* e);
struct Random;
u32 func_00111A64(Random* r);
inline u32 randU32(Random* r, u32 max) { return ((u64)func_00111A64(r) * max) >> 32; }
Random* func_0058A7D4(En* e);
s32 func_00588BE4(En* e);
void func_0014FAFC(En* e, s32 ang, f32 rate);
extern const s32 ro_006938F0;
void func_00150A84(En* e, const eng::SafeString& name, s32 v);

#ifndef EN_EXTRA
#define EN_EXTRA
#endif

struct En {
    char p0[0x3a4];
    u32 m3a4;
    u32 p3a8;
    f32 m3ac;
    char p3b0[0x3d0 - 0x3b0];
    Vec3 m3d0;
    Vec3 m3dc;
    u32 m3e8;
    char p3ec[0x420 - 0x3ec];
    Sub420* m420;
    Sub424* m424;
    char p428[0x4e4 - 0x428];
    Vec3 m4e4;
    char p4f0[0x508 - 0x4f0];
    s16 m508;
    char p50a[0x510 - 0x50a];
    Sub510* m510;
    char p514[0x59c - 0x514];
    u32 m59c;
    char p5a0[0x8bc - 0x5a0];
    Timer m8bc;
    Timer m8c8;
    s32 m8d4;
    s32 m8d8;
    StateMgr mState;
    u8 m8dd[3];
    u8 m8e0;
    u8 m8e1;
    char p8e2[0x910 - 0x8e2];
    u32 m910;
    u32 m914;
    Timer m918;
    Vec3 m924;
    u32 m930;
    s32 m934;
    s32 m938;
    s8 m93c;
    u8 m93d;
    EN_EXTRA
};

struct SinCosSample { f32 sinV, sinD, cosV, cosD; };
extern const SinCosSample ro_006C3AB8[];
inline void copyVec(Vec3* d, const Vec3& s) { *d = s; }
struct Parts { u32 low; u32 high; f32 r; const SinCosSample* table;
  Parts(const u32& idx) : low(idx & 0xffffff), high(idx >> 24), r((f32)low * (1.0f / 0x1000000)), table(ro_006C3AB8) {}
  f32 get() const { const SinCosSample& s = table[high]; return s.sinV + s.sinD * r; } };
inline f32 sinIdx(const u32& idx) { Parts p(idx); return p.get(); }
struct En2B3 { char p[0x4e4]; Vec3 m4e4; char p2[0x980-0x4f0]; s32 m938; void squash(); };
void En2B3::squash() {
    if (m938 <= 0) return;
    m938--;
    f32 s = 1.0f;
    s32 n = m938;
    if (n >= 24 || n <= 0) {} else s = 1.0f + sinIdx((n % 8) * 0x1FFFFFE0) * 0.05f;
    f32 inv = 1.0f / s;
    copyVec(&m4e4, Vec3(s, inv, s));
}
