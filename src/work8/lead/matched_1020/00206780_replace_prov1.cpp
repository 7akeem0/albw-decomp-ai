#define EN_EXTRA void f(s32 a, DmgInfo* p);
struct DmgInfo;

#ifndef A11_EN206_H
#define A11_EN206_H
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
    void setAdd(const Vec3& a, const Vec3& b);
    void setMul(const Vec3& a, f32 s);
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

struct BitFlag32 {
    u32 v;
    void set(u32 b) { v |= b; }
    void reset(u32 b) { v &= ~b; }
    bool isOn(u32 b) const { return (v & b) != 0; }
};

struct StateMgr {
    u32 mCounter;
    char pad[0x24 - 4];
    void changeState(int s) ;
};

struct Ang4 { s32 v; Ang4() {} Ang4(s32 x) : v(x) {} };
struct Param70A748 { u32 m0; u32 m4; s32 m8; u32 mC; };
#ifndef P748_DEF
extern Param70A748 data_0070A748;
#endif

struct Sub510 { char pad[4]; u8 m4; u8 m5; };
struct Sub43C { char pad[0x21]; s8 m21; };
struct Mdl;
struct Actor;
struct ActorMgr;
struct Game { char pad[0x3dbbc]; ActorMgr* dummy; };
extern char* data_00706E20;
Actor* func_0052FBA0(ActorMgr* mgr, u32 handle);
s32 func_00588BE4(Actor* a);
extern const s32 ro_00693170;

struct En;
void func_004FABDC(En* e, s32 a, s32 b, s32 c);
void func_004FAB60(En* e, s32 a, s32 b);
void func_004FB070(En* e, f32 r);
void func_004FB4C4(En* e, f32 r);
void func_004FACD4(En* e, s32 a);
void func_004FB0A4(En* e, f32 r);
void func_004FB4E0(En* e, f32 r);
s32 func_0058AB74(En* e);
bool func_00521018(En* e);
void func_004F88A0(En* e, u32 v);
void func_004F9554(Mdl* m, s32 a, s32 b, s32 c);
bool func_0058A8F0(En* e);
f32 func_0058AA40(En* e);
Vec3 func_004FBF58(En* e);
void func_00150A84(En* e, const eng::SafeString& name, s32 v);
s32 func_0058A468(En* e);
s32 func_004FC78C(En* e, s32 a);
struct Arg4F;
void func_004F4A68(En* e, Arg4F* p);
bool func_004F7BB8(En* e, Arg4F* p);

#ifndef EN_EXTRA
#define EN_EXTRA
#endif

struct En {
    char p0[0x3a0];
    u32 m3a0;
    u32 m3a4;
    char p3a8[0x3d0 - 0x3a8];
    Vec3 m3d0;
    Vec3 m3dc;
    s32 m3e8;
    char p3ec[0x430 - 0x3ec];
    Mdl* m430;
    Mdl* m434;
    u32 p438;
    Sub43C* m43c;
    char p440[0x4fc - 0x440];
#ifdef M4FC_STRUCT
    Ang4 m4fc;
#else
    s32 m4fc;
#endif
    char p500[0x510 - 0x500];
    Sub510* m510;
    char p514[0x59c - 0x514];
    BitFlag32 m59c;
    u32 m5a0;
    char p5a4[0x8bc - 0x5a4];
    StateMgr mState;
    char mDelegate[0x10];
    Vec3 m8f0;
    s32 m8fc;
    s32 m900;
    s8 m904;
    s8 m905;
    u16 p906;
    s32 m908;
    u32 m90c;
    u8 m910;
    u8 m911;
    u16 m912;
    u32 m914;
    u8 m918;
    u8 p919[3];
    u32 m91c;
    Timer m920;
    Timer m92c;
    s32 m938;
    Vec3 m93c;
    char p948[0x990 - 0x948];
    u8 m990;
    EN_EXTRA
};
#endif

struct DmgInfo { char pad[0x24]; s8 m24; u8 m25; u8 m26; };
void En::f(s32 a, DmgInfo* p) {
    if (m3a0 == m91c) return;
    u8 kind = m510->m4;
    if (kind == 15) {
        s8 k = p->m24;
        u8 t = p->m26;
        if ((k != -1 && k != 31) || t == 12) {
            func_00150A84(this, "SE_DeadRock_DAMAGE", 0);
            if (k == 5) m918 = 1;
        }
    }
    if (func_0058AB74(this) == 4 || (u32)(kind - 5) <= 4) return;
    if (kind == 0 || kind == 2) return;
    if (kind == 10) return;
    func_004FABDC(this, 4, -1, 0);
    f32 one = 1.0f;
    func_004FB4E0(this, one);
    func_004FAB60(this, 1, 0);
    func_004FB070(this, 0.0f);
    func_004FB4C4(this, one);
}
