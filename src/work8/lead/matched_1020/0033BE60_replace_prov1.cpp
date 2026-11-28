
#define EN_EXTRA

#ifndef A15_EN210_H
#define A15_EN210_H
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

struct BitFlag32 {
    u32 v;
    void set(u32 m) { v |= m; }
    void reset(u32 m) { v &= ~m; }
    bool isOn(u32 m) const { return (v & m) != 0; }

    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void setB(u32 m) { change(m, true); }
    void resetB(u32 m) { change(m, false); }
};

struct En210;
struct Timeline { void func_00352210(bool b, f32 frame); };
struct StateMgr {
    typedef void (En210::*Func)();
    s32 mCounter;
    s8 mCur;
    s8 mNext;
    u8 mNum;
    char pad7[0x10 - 7];
    Timeline* mTimeline;
    En210* mOwner;
    Func* mEnter;
    Func* mExec;
    Func* mExit;
    void changeState(int s) ;
};

struct EffOwner { char p0[4]; s32 m4; char p8[0xc - 8]; u32 mc; char p10[0x280 - 0x10]; u8 m280; };
struct Eff {
    char p0[0x1c]; u32 m1c; EffOwner* m20; u32 m24; char p28[0x3c - 0x28]; u32 m3c;
};
struct EffHandle { Eff* p; u32 id; };
struct EH : EffHandle { EH() { p = 0; id = 0; } EH(Eff* a, u32 b) { p = a; id = b; } EH(const EffHandle& o) { p = o.p; id = o.id; } };

inline void effFadeImpl(Eff* e, u8 v) {
    EffOwner* o = e->m20;
    if (o && e->m24 == o->mc && o->m4 > 0) o->m280 = v;
    e->m3c &= ~4;
    e->m3c |= 8;
}

inline bool effIsValid(const EffHandle* h) { if (h->p == 0) return false; const u32& id = h->id; return h->p->m1c == id; }
inline void effFade(EffHandle* h) { if (effIsValid(h)) effFadeImpl(h->p, 1); }
struct EffRet : EffHandle { u32 x; };
struct Anim344;
EffRet func_004A1B9C(Anim344* a, const char* name);
void func_00110848(Eff* e);
void func_004A2F38(Eff* e, const Vec3* pos);
void func_004A3138(Eff* e, const Vec3* pos);

struct Sub510 { char pad[4]; u8 m4; };
struct Obj8E0;
void func_003C26B8(Obj8E0* o);
void func_003C2630(Obj8E0* o);
void func_003C2680(Obj8E0* o);
void func_003C2464(Obj8E0* o, s32 a, f32 b);

void func_004FABDC(En210* e, s32 a, s32 b, s32 c);
void func_004FC07C(En210* e, s32 a, s32 b, s32 c);
void func_004FC570(En210* e);
void func_004FAD90(En210* e);
void func_002B1FB4(En210* e, s32 a, s32 b);
bool func_00521060(En210* e);
bool func_00588BF0(En210* e, s32 a);
bool func_0058A8F0(En210* e);
bool func_005211BC(En210* e, f32 a, f32 b);
void func_004F500C(En210* e);
void func_004F8638(En210* e, s32 v);
bool func_0058ACC8(En210* e, f32 r);
f32 func_0058AC38(En210* e);
void func_001507D8(En210* e, const eng::SafeString& name, s32 v);
void func_00150A84(En210* e, const eng::SafeString& name, s32 v);

struct Actor { char pad[0x2cc]; u32 m2cc; };
struct ActorMgr {
    u32 mNum;
    Actor** items_;
    u32 mFreeHint;
    Actor** mEnd;
};
Actor* func_0052FBA0(ActorMgr* mgr, u32 handle);
struct Game {
    Actor** findNext(s32 id, Actor** from);
    char pad[0x3dbbc];
    ActorMgr actors;
};
extern Game* data_00706E20;

#ifndef EN_EXTRA
#define EN_EXTRA
#endif

struct En210 {
    char p0[8];
    Vec3 m8;
    char p14[0x2e - 0x14];
    u16 m2e;
    u16 m30;
    char p32[0x344 - 0x32];
    Anim344* m344;
    char p348[0x368 - 0x348];
    Vec3 m368;
    char p374[0x3d0 - 0x374];
    Vec3 m3d0;
    Vec3 m3dc;
    u32 m3e8;
    char p3ec[0x500 - 0x3ec];
    char p500[8];
    s16 m508;
    char p50a[0x510 - 0x50a];
    Sub510* m510;
    char p514[0x59c - 0x514];
    BitFlag32 m59c;
    char p5a0[0x8bc - 0x5a0];
    StateMgr mState;
    char m8e0[0x95c - 0x8e0];
    u8 m95c;
    char p95d[0x960 - 0x95d];
    u32 m960;
    u32 m964;
    char p968[0x96c - 0x968];
    u32 m96c;
    Timer m970;
    char p97c[0x98c - 0x97c];
    EffHandle m98c;
    Obj8E0* o8e0() { return (Obj8E0*)m8e0; }

    void startEff(EffHandle* h, const char* name) {
        if (m344 == 0) { h->p = 0; h->id = 0; return; }
        if (effIsValid(h)) func_00110848(h->p);
        *h = func_004A1B9C(m344, name);
    }
    EN_EXTRA
};
#endif

typedef unsigned int u32;
#pragma diag_suppress 513,144,167,147,120,191,1293,174,177,550,940,1,186,111,68,1296,230,1295,2523
#pragma diag_warning 188

extern unsigned func_005811E8(unsigned);
void func_0033BE60(unsigned a0, unsigned a1)
{
  unsigned t2, t3, t4;
  if (a1 == 3) {
    return;
  }
  t2 = (a0 + 0x400) + 0xFC;
  t3 = func_005811E8(((a0 + 0x400) + 0xFC));
  t4 = t3;
  if (t3 != 0) {
    t4 = *(unsigned *)((char *)t2);
  }
  if (((t3 != 0) && (t4 != 0)) && (*(unsigned *)((char *)t4 + 0x1C) == *(unsigned *)((char *)t2 + 4))) {
  effFadeImpl((Eff*)(t4), 1);
  }
  return;
}
