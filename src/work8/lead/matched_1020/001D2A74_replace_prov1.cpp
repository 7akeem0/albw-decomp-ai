
#define A1D2_EXTRA void func_001D2A74();
struct Mgr70FB60; struct Vec3;
struct AngleT { int v; AngleT(int x) : v(x) {} };
unsigned int func_0058E2B8(const AngleT& a); extern unsigned int data_0070F69C;

#ifndef A2_1D2_H
#define A2_1D2_H

#ifndef A2_ACTOR1E4_H
#define A2_ACTOR1E4_H

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;

struct Vec3 {
    f32 x, y, z;
    void setSub(const Vec3& a, const Vec3& b);
};

struct ActorBaseA {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual ~ActorBaseA();
    virtual void v5();  virtual void v6();  virtual void v7();  virtual void v8();
    virtual void v9();  virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    u32 m4;
    Vec3 m8;
    char padA[0x2d7 - 0x14];
    u8 m2D7;
    char padA2d8[0x2e0 - 0x2d8];
    u32 m2e0;
    char padA2[0x320 - 0x2e4];
};
struct ActorBaseB {
    virtual void b0();  virtual void b1();  virtual void b2();  virtual void b3();
    virtual void b4();  virtual void b5();  virtual void b6();  virtual void b7();
    virtual void b8();  virtual void b9();  virtual void b10(); virtual void b11();
    virtual void b12(); virtual void b13();
    char padB[0x3a0 - 0x324];
    u32 m3A0;
    char padB3a4[0x3d0 - 0x3a4];
    Vec3 m3D0;
    Vec3 m3DC;
    s32 m3E8;
    char padB3ec[0x40c - 0x3ec];
};
class ActorBase : public ActorBaseA, public ActorBaseB {
public:
    virtual ~ActorBase();
    void setFlag2();
};

struct Obj4 { void update(); };
struct Mem410 { ~Mem410(); u8 pad[0x478 - 0x410]; };

struct Sub14 { char pad[8]; f32 m8; char padc[4]; f32 m10; char pad14[0x26 - 0x14]; u8 m26; };

struct Ctl48C {
    char pad[0xc];
    volatile s32 mC;
    char pad10[4];
    Sub14* volatile m14;
    Sub14* get() { s32 n = mC; return m14; }
};

void* func_0014E904(void* actor, s32 a, s32 b);

struct AnimReq {
    AnimReq(s32 id, s32 a, u8 b);
    s32 m0;
    s32 m4;
    void* m8;
    u8 buf[0x54 - 0xc];
    s32 m54;
    u8 m58;
};
struct Ctl48C;
void func_0016898C(Ctl48C* c, const AnimReq& r);
void func_00168E9C(Ctl48C* c, u32 id, s32 z);
void func_00169A80(Ctl48C* c);
void func_0016A02C(Ctl48C* c, s32 a, s32 b, s32 z);
struct Mgr70FB60;
extern Mgr70FB60* data_0070FB60;
void* func_005568E8(Mgr70FB60* m);
s32 func_002FCC74(void* p);
void func_004CF51C(void* p);

class Actor1E4 : public ActorBase {
public:
#ifdef A1E4_INLINE_DTOR
    virtual ~Actor1E4() {}
#else
    virtual ~Actor1E4();
#endif
#ifdef A1E4_EXTRA
    A1E4_EXTRA
#endif
    void play(Ctl48C*& c) { func_00168E9C(c, m47C, 0); }
    void restart(Ctl48C*& c) {
        if (c) {
            func_00169A80(c);
            play(c);
        }
    }
    u32 m40C;
    Mem410 m410;
    void* m478;
    u32 m47C;
    Obj4* m480;
    u32 m484;
    void* m488;
    Ctl48C* m48C;
    Ctl48C* m490;
    char pad494[0x4cc - 0x494];
    u8 m4CC;
    char pad4cd[0x4dc - 0x4cd];
    s32 m4DC;
    char pad4e0[0x4f1 - 0x4e0];
    s8 m4F1;
};

#endif

namespace eng {
template <typename T> struct SafeStringBase {
    SafeStringBase(const T* s) : str(s) {}
    virtual ~SafeStringBase() {}
    virtual void terminate_() const {}
    const T* str;
};
}
namespace eng { typedef SafeStringBase<char> SafeString; }

struct Timer {
    u32 cur, max;
    f32 rate;
    bool step() { if (max > cur) { cur++; return true; } return false; }
};

struct StateMgr4FC {
     void changeState(s32 st);
};

struct Obj5E4b {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual bool v10();
};
struct Obj5E4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual Obj5E4b* v16();
};

struct G70D858 { char pad[0x70]; u8 m70; char pad71[0x2f4 - 0x71]; u8 m2F4; };
extern G70D858* data_0070D858;

class Actor1D2;
Vec3* func_00520FC0(Actor1D2* self);
s32 func_0068C690(const Vec3& v);
bool func_00521018(Actor1D2* self);
void func_0051D2F4(s32* cur, s32 target, f32 rate, s32 a, s32 b);
void func_001507D8(Actor1D2* self, const eng::SafeString& se, s32 v);

class Actor1D2 : public Actor1E4 {
public:
#ifdef A1D2_DTOR
    virtual ~Actor1D2();
#endif
    virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24();
    virtual void d25(); virtual void d26(); virtual void d27();
    void func_001D0150(s32 anim, f32 a, f32 b);
    void func_001D1598();
    bool func_001CFA58(s32 angle, f32 f);
#ifdef A1D2_EXTRA
    A1D2_EXTRA
#endif
    char pad4f2[0x4f8 - 0x4f2];
    void* m4F8;

    StateMgr4FC m4FC;
    char pad4fd[0x59c - 0x4fd];
    Timer m59C;
    char pad5a8[0x5b8 - 0x5a8];
#ifdef A1D2_ANGLE_T
    A1D2_ANGLE_T m5B8;
    A1D2_ANGLE_T m5BC;
#else
    s32 m5B8;
    s32 m5BC;
#endif
    char pad5c0[2];
    s16 m5C2;
#ifdef A1D2_SPEED_T
    A1D2_SPEED_T m5C4;
#else
    f32 m5C4;
#endif
    char pad5c8[0x5d0 - 0x5c8];
    f32 m5D0;
    char pad5d4[0x5d7 - 0x5d4];
    u8 m5D7;
    char pad5d8[0x5da - 0x5d8];
    s8 m5DA;
    char pad5db[0x5df - 0x5db];
    u8 m5DF;
    u8 m5E0;
    char pad5e1[3];
    Obj5E4* m5E4;
    char pad5e8[0x63d - 0x5e8];
    u8 m63D;
};
#endif

void func_001DDDE8(Mgr70FB60* m, const Vec3* pos, s32 kind, f32 f);
struct Blk400 { char pad[0x1c4]; f32 m1c4; };
inline f32 distSqXZ(const Vec3& a, const Vec3& b) { f32 dx = b.x - a.x; f32 dz = b.z - a.z; return dx * dx + dz * dz; }
void Actor1D2::func_001D2A74() {
    Vec3 d;
    func_001D1598();
    Vec3* p = func_00520FC0(this);
    if (distSqXZ(m3D0, *p) <= 2.0f)
        func_001DDDE8(data_0070FB60, &m3D0, 1, 0.07f);
    if (m59C.step()) {
        func_001507D8(this, eng::SafeString("SE_Kokko_V_NORMAL"), 0);
        return;
    }
    m4FC.changeState(1);
    s32 t = m5B8; f32 rr = 2.0f;
    Blk400* b = (Blk400*)((char*)this + 0x400);
    if (func_001CFA58(t, rr)) {
        { Vec3* o = &d; const Vec3* h = &m8; const Vec3* q = &m3D0; o->setSub(*h, *q); }
        m5B8 = func_0068C690(d);
        if (func_0058E2B8(AngleT(m3E8 - m5B8)) > data_0070F69C)
            b->m1c4 = 0.0f;
    }
}
