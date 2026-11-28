#define EN_EXTRA void f();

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
    inline void normalize();
    inline void setMul(const Vec3& a, f32 s);
    inline void setDiv(const Vec3& a, f32 s);
    inline void mulSelf(f32 s);
    inline void divSelf(f32 s);
};
void func_00115D70(Vec3* out, const Vec3& a, f32 s);
void func_00115D88(Vec3* out, const Vec3& a, f32 s);
f32 func_00115DC8(Vec3* v);
inline void Vec3::normalize() { func_00115DC8(this); }
inline void Vec3::setMul(const Vec3& a, f32 s) { func_00115D70(this, a, s); }
inline void Vec3::setDiv(const Vec3& a, f32 s) { func_00115D88(this, a, s); }
inline void Vec3::mulSelf(f32 s) { func_00115D70(this, *this, s); }
inline void Vec3::divSelf(f32 s) { func_00115D88(this, *this, s); }

struct FVal { f32 v; FVal() {} FVal(f32 x) : v(x) {} };

struct Timer {
    u32 cur;
    u32 max;
    f32 rate;
    void start(u32 n, u32 c = 0) {
        max = n;
        if (n == 0) rate = 0.0f;
        else rate = 1.0f / n;
        cur = c;
    }
};

struct StateMgr { s32 mCounter; s8 mCur; s8 mNext; void changeState(int s) ; };
extern Vec3 bss_0073A6FC;

struct En;
struct Random;
u32 func_00111A64(Random* r);
inline u32 randU32(Random* r, u32 max) { return ((u64)func_00111A64(r) * max) >> 32; }
Random* func_0058A7D4(En* e);
bool func_0058A8F0(En* e);
bool func_0058A474(En* e, s32 v);
void func_004FB4E0(En* e, f32 v);
void func_004FAD90(En* e);
void func_004FC07C(En* e, s32 a, s32 b, s32 c);
void func_004FABDC(En* e, s32 a, s32 b, s32 c);
f32 func_004F944C();
struct Obj708998;
void func_004ED46C(Obj708998* o, s32 v);
extern Obj708998* data_00708998;
void func_00115C70(Vec3* out, const Vec3& a, const Vec3& b);
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; func_00115C70(&r, a, b); return r; }
s32 func_0068C690(const Vec3& v);
f32 func_004F898C();
void func_004F8964(f32* vy, bool clamp, f32 g);
f32 func_0058AC38(En* e);
f32 func_0058AA40(En* e);
Vec3* func_00520FC0(En* e);
void func_004D80A4(Vec3* out, s32 ang, f32 len);
bool func_0051D2F4(s32* cur, s32 tgt, f32 rate, s32 a, s32 b);
void func_0051D2CC(s32* cur, f32 rate, s32 tgt);
void func_0051D39C(s32* ang, s32 target, s32 step);
struct SubA7C { bool func_0036BE48(); };

#ifndef EN_EXTRA
#define EN_EXTRA
#endif

struct En {
    char p0[0x3d0];
    Vec3 m3d0;
    Vec3 m3dc;
    s32 m3e8;
    char p3ec[0x470 - 0x3ec];
    Vec3 m470;
    char p47c[0x4e4 - 0x47c];
    Vec3 m4e4;
    f32 m4f0;
    char p4f4[0x508 - 0x4f4];
    s16 m508;
    char p50a[0x574 - 0x50a];
    f32 m574;
    char p578[0x59c - 0x578];
    u32 m59c;
    char p5a0[0x8bc - 0x5a0];
    StateMgr mState;
    char p8c4[0x994 - 0x8c4];
    Timer m994;
    char p9a0[0x9d8 - 0x9a0];
    u8 m9d8;
    char p9d9[0x9e4 - 0x9d9];
    s32 m9e4;
    s32 m9e8;
    s32 m9ec;
    u8 m9f0;
    s8 m9f1;
    char p9f2[0xa6c - 0x9f2];
    u8 ma6c;
    char pa6d[0xa7c - 0xa6d];
    SubA7C ma7c;
    char pa7d[0xb84 - 0xa7d];
    Vec3 mb84;
    char pb90[0xc04 - 0xb90];
    Timer mc04;
    f32 mc10;
    s16 mc14[6];
    char pc20[0xc44 - 0xc20];
    u32 mc44;
    char pc48[0xc54 - 0xc48];
    u8 mc54;
    char pc55[0xc5c - 0xc55];
    u32 mc5c;
    char pc60[0xc78 - 0xc60];
    u8 mc78;
    char pc79[0xc88 - 0xc79];
    Vec3 mc88;
    u32 pc94;
    FVal mc98;
    s32 mc9c;
    u32 mca0;
    s32 mca4;
    char pca8[0xd0c - 0xca8];
    Vec3 md0c;
    u8 md18;
    u8 md19;
    u8 md1a;
    u8 md1b;
    u32 md1c;
    char pd20[0xd24 - 0xd20];
    Vec3 md24;
    Vec3 md30;
    char pd3c[0xd4c - 0xd3c];
    Timer md4c;
    void onF59c(u32 m) { m59c |= m; }
    void offF59c(u32 m) { m59c &= ~m; }
    EN_EXTRA
};

void En::f() {
    func_004FABDC(this, 0xe, 1, 0);
    Vec3 d = *func_00520FC0(this) - m3d0;
    Vec3 v;
    v.x = d.x; v.z = d.z; v.y = 0.0f;
    v.normalize();
    { Vec3* pv = &v; pv->setMul(*pv, 2.5f); } { Vec3* pv = &v; pv->setDiv(*pv, 28.0f); }
    m3dc.x = v.x;
    m3dc.z = v.z;
    m3dc.y = func_004F944C();
    Vec3* p = &mc88; const Vec3* q = func_00520FC0(this);
    p->x = q->x; p->y = q->y; p->z = q->z;
}
