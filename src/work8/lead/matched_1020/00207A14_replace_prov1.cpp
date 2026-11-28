#define EN7_EXTRA void f();

#ifndef A11_EN207_H
#define A11_EN207_H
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
    void set(const Vec3& o) { *this = o; }
    void setXYZ(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
    void setZero() { for (int i = 0; i < 3; i++) (&x)[i] = 0.0f; }
    void setAdd(const Vec3& a, const Vec3& b);
    void setSub(const Vec3& a, const Vec3& b);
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
    bool isEnd() const { return cur >= max; }
};

struct BitFlag32 {
#ifdef BF_BITS
    union { u32 v; struct { u32 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } bits; };
#else
    u32 v;
#endif
    void set(u32 b) { v |= b; }
    void reset(u32 b) { v &= ~b; }
    void resetR(const u32& b) { v &= ~b; }

    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void setC(u32 m) { change(m, true); }
    void resetC(u32 m) { change(m, false); }
    void resetB(int n) { v &= ~(1u << n); }
    bool isOn(u32 b) const { return (v & b) != 0; }
};

struct StateMgr2 {
    u32 mCounter;
    char pad[0x24 - 4];
    void changeState(int s) ;
};

struct Random;
u32 func_00111A64(Random* r);
inline u32 randU32(Random* r, u32 max) { return ((u64)func_00111A64(r) * max) >> 32; }

struct Actor;
struct ActorMgr;
extern char* data_00706E20;
Actor* func_0052FBA0(ActorMgr* mgr, u32 handle);
s32 func_00588BE4(Actor* a);

struct Obj27C;
bool func_0036C45C(Obj27C* o);

struct Obj84 {
    Vec3 pos;
    bool update(const Vec3& p, f32 a, f32 b, f32 c);
};
struct AnimElem { char pad[0x10]; f32 m10; };
struct AnimArr {
    char pad[0xc];
    s32 mNum;
    s32 mMax;
    AnimElem* mData;
    AnimElem& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};
struct Sub510 { char pad[4]; u8 m4; u8 m5; };
struct En7;
Random* func_0058A7D4(En7* e);
void func_004FABDC(En7* e, s32 a, s32 b, s32 c);
void func_004FC07C(En7* e, s32 a, s32 b, s32 c);
void func_00588C14(En7* e, s32 a, s32 b);
void func_0020CE20(En7* e, s32 a);
void func_004F68AC(En7* e, s32 a);
bool func_0058A8F0(En7* e);
void func_004FB070(En7* e, f32 r);
void func_004FB4C4(En7* e, f32 r);
void func_001507D8(En7* e, const eng::SafeString& name, s32 v);

#ifndef EN7_EXTRA
#define EN7_EXTRA
#endif

struct En7 {
    char p0[0x3d0];
    Vec3 m3d0;
    Vec3 m3dc;
    s32 m3e8;
    char p3ec[0x508 - 0x3ec];
    s16 m508;
    char p50a[0x510 - 0x50a];
    Sub510* m510;
    char p514[0x59c - 0x514];
    BitFlag32 m59c;
    char p5a0[0x8bc - 0x5a0];
    StateMgr2 mState;
    char p8e0[0x8e4 - 0x8e0];
    AnimArr* m8e4;
    char p8e8[0x9a0 - 0x8e8];
    Timer m9a0;
    char p9ac[0x9e0 - 0x9ac];
    s32 m9e0;
    char p9e4[0xa7c - 0x9e4];
    char mA7C[0x4];
    char pa80[0xb70 - 0xa80];
    u8 mB70;
    char pb71[0xb84 - 0xb71];
    Obj84 mB84;
    u32 mB90;
    char pb94[0xba4 - 0xb94];
    u8 mBA4;
    char pba5[0xbac - 0xba5];
    u32 mBAC;
    Timer mBB0;
    char pbbc[0xbc8 - 0xbbc];
    u32 mBC8;
    char pbcc[0xc6c - 0xbcc];
    Timer mC6C;
    char pc78[0xc88 - 0xc78];
    Vec3 mC88;
    f32 mC94;
    f32 mC98;
    char pc9c[0xd1c - 0xc9c];
    u32 mD1C;
    f32 mD20;
    Vec3 mD24;
    Vec3 mD30;
    char pd3c[0xd44 - 0xd3c];
    AnimArr* mD44;
    EN7_EXTRA
};
#endif

struct Obj5A8;
void func_004FD038(Obj5A8* o, s32 a);
void func_004FD238(Obj5A8* o, s32 a);
struct G708998;
extern G708998* data_00708998;
const Vec3* func_00588F08(G708998* g);
void func_0036C42C(Obj27C* o);
void En7::f() {
    func_004FABDC(this, 31, 10, 0);
    (*mD44)[0].m10 = 1.0f;
    m59c.resetC(0x80);
    m59c.resetC(4);
    func_004FD038((Obj5A8*)((char*)this + 0x5a8), 0);
    m59c.reset(8);
    func_004FD238((Obj5A8*)((char*)this + 0x5a8), 0);
    mD30.set(*func_00588F08(data_00708998));
    mB84.pos.x = mD30.x; mB84.pos.y = mD30.y; mB84.pos.z = mD30.z;
    mB70 = 0;
    func_0036C42C((Obj27C*)mA7C);
}
