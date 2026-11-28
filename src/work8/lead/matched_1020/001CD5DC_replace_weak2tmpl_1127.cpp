#include "../../weak2tmpl/units/sm.h"
struct Own_0065C310;

// 001CD0F8  from work7/ds2/f_001CD0F8.cpp
namespace k1 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef long long s64;
typedef float f32;
typedef double f64;
typedef unsigned long ulong;

struct BitFlag32 {
    u32 v;
    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u32 m) { change(m, true); }
    void reset(u32 m) { change(m, false); }
};

struct BitFlag16 {
    u16 v;
    void change(u16 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u16 m) { change(m, true); }
    void reset(u16 m) { change(m, false); }
};

extern u16 ro_006A0F34[];
extern void* data_0070B728;
extern void func_004CDF40(void*, u16, int);
extern void func_004CF478(void*, u32, u32);
extern void func_00151148(void*, u32);


struct Obj1CD0F8 {
    char pad0[0x40c];
    void* m40C;
    void* m410;
    char pad414[0x4f9 - 0x414];
    u8 m4F9;
};

void func_001CD0F8(Obj1CD0F8* self) {
    u16 h = ro_006A0F34[self->m4F9];
    func_004CDF40(data_0070B728, h, 1);
    func_004CF478(self->m40C, 0, 0);
    func_00151148(self->m410, 0);
    ((StateMgr<Own_0065C310>*)((char*)self + 0x4d4))->changeState(6);
}
}

// 001CD558  from work8/audit_reloc/fix/src/001CD558.cpp
namespace k2 {
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S_1CD558 { char pad4D4[0x4D4]; char m; };

void f_1CD558(S_1CD558* p) { ((StateMgr<Own_0065C310>*)(&p->m))->changeState(3); }
}

// 001CD570  from work8/lead/matched_1020/001CD570_replace_prov1.cpp
namespace k3 {
#define OBJ1D6_EXTRA void func_001D76D8();

#ifndef AGENT4_OBJ1D6_H
#define AGENT4_OBJ1D6_H

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;

namespace eng {
template <typename T> struct SafeStringBase {
    SafeStringBase(const T* s) : str(s) {}
    virtual ~SafeStringBase() {}
    virtual void terminate_() const {}
    const T* str;
};
}
namespace eng { typedef SafeStringBase<char> SafeString; }

struct SEHandle {
    SEHandle();
    ~SEHandle();
    bool isValid();
    void setVolume(f32 v, s32 a);
    u8 buf[0x60];
};

struct Vec3 {
    f32 x, y, z;
    Vec3() {}
    void set(const Vec3& o) { *this = o; }
    void setAdd(const Vec3& a, const Vec3& b);
    Vec3& operator+=(const Vec3& o) { setAdd(*this, o); return *this; }
    void setMul(const Vec3& a, f32 s);
    Vec3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

typedef ::StateMgr<Own_0065C310> StateMgr4D4;
struct Obj46C {
    bool test3929C4();
    void f393164();
};

struct Obj40C { void f4CF478(s32 a, s32 b); };
struct Obj410 { void f151148(s32 a); };
struct Eff;
struct EffHandle { Eff* p; u32 id; };
struct Anim344 {
    EffHandle start(const char* name);
};
struct Sub4 { void f547514(); };
struct Pos51C { u8 b; };
struct Mgr70FB60 {
    bool f556B94();
    bool f36174C(s32 id, Pos51C* p);
    bool f255AB4(u32 id);
    s32 f255AB4i(u32 id);
    s8 f255AB4s8(u32 id);
};
extern Mgr70FB60* data_0070FB60;

struct Timer {
    u32 cur;
    u32 max;
    f32 rate;

    void start(const u32& n, const u32& c = 0) {
        max = n;
        if (n) rate = 1.0f / n;
        else rate = 0.0f;
        cur = c;
    }
    bool step() {
        if (cur < max) { cur++; return true; }
        return false;
    }
    f32 progress() const {
        f32 r;
        if (max == 0 || cur == 0) r = 0.0f;
        else if (max <= cur) r = 1.0f;
        else r = cur * rate;
        return r;
    }
    bool step2() {
        if (max > cur) { cur++; return true; }
        return false;
    }
};

bool func_00392E48(const Vec3* pos, s32 a, s32 b, s32 c);
void func_00115C54(Vec3* out, const Vec3* a, const Vec3* b);

namespace eng {
struct SinCosSample {
    float sinV, sinD, cosV, cosD;
};
}
extern const eng::SinCosSample ro_006C3AB8[];
inline f32 sinIdx(u32 a) {
    u32 idx = a >> 24;
    f32 frac = (a & 0xffffff) * (1.0f / 0x1000000);
    return ro_006C3AB8[idx].sinV + ro_006C3AB8[idx].sinD * frac;
}

struct SoundMgr { void playSE(const eng::SafeString& name, s32 a); };
extern SoundMgr* data_00711F50;

class Base37C {
public:
    bool f37C668();
    void f37CBE0();
    void f37C574(s32 a);
    void f37C6F0(s32 a);
    void f37D414();
    void f588C14(s32 a, s32 b);
    void playSE(const eng::SafeString& name, s32 a);
    const Vec3& f559B54();
    void playSE(const eng::SafeString& name, struct SEHandle* h);
    bool f521064();
    bool f520EE4();
    bool f520ED8();
    bool f520FF8();
    bool f521074();
};

class Obj1D6 : public Base37C {
public:
#ifdef OBJ1D6_EXTRA
    OBJ1D6_EXTRA
#endif
    char pad000[4];
    Sub4 m4;
    char pad005[0xc - 5];
    f32 m0c;
    char pad010[0x2c - 0x10];
    u16 m2c;
    char pad02e[0x36 - 0x2e];
    u16 m36;
    char pad038[0x5a - 0x38];
    s16 m5a;
    char pad05c[0x2d7 - 0x5c];
    u8 m2d7;
    char pad2d8[0x344 - 0x2d8];
    Anim344* m344;
    char pad348[0x3b8 - 0x348];
    u32 m3b8;
    char pad3bc[0x3d0 - 0x3bc];
    Vec3 m3d0;
    Vec3 m3dc;
    char pad3e8[0x40c - 0x3e8];
    Obj40C* m40c;
    Obj410* m410;
    char pad414[0x424 - 0x414];
    u8 m424;
    u8 m425;
    u8 m426;
    u8 m427;
    char pad428[0x42c - 0x428];
    u16 m42c;
    char pad42e[0x46c - 0x42e];
    Obj46C m46c;
    char pad46d[0x479 - 0x46d];
    u8 m479;
    char pad47a[0x47c - 0x47a];
    u8 m47c;
    char pad47d[0x4d4 - 0x47d];
    StateMgr4D4 m4d4;
    char pad4d5[0x4d8 - 0x4d5];
    s8 m4d8;
    char pad4d9[0x4f8 - 0x4d9];
    Timer m4f8;
    char pad504[0x50c - 0x504];
    f32 m50c;
    u32 m510;
    u8 m514;
    u8 m515;
    u8 m516;
    char pad517[0x51c - 0x517];
    Pos51C m51c;
    char pad51d[0x52c - 0x51d];
    u8 m52c;
    u8 m52d;
    u8 m52e;
    char pad52f[0x530 - 0x52f];
    Vec3 m530;
    u8 m53c;
    char pad53d[0x540 - 0x53d];
    f32 m540;
    f32 m544;
    Timer m548;
    u8 m554;
};

#endif

void Obj1D6::func_001D76D8() {
    m3dc.y -= 0.03f;
    if (m3dc.y <= 0.0f)
        m4d4.changeState(1);
    if (m424) {
        m3dc.y = 0.0f;
        m4d4.changeState(1);
    }
}
}

// 001CD5DC  from work8/lead/matched_1020/001CD5DC.cpp
namespace k4 {
typedef unsigned int u32;

extern unsigned func_00392E48(unsigned, unsigned, unsigned, unsigned);
extern unsigned func_00520ED8(unsigned);
extern unsigned func_00520FF8(unsigned);

extern unsigned func_00521074(unsigned);
extern unsigned func_00521064(unsigned);
void func_001CD5DC(unsigned a0)
{
  unsigned t2, t4, t6, t7, t8, t9, t12;
  t2 = (a0 + 0x400) + 0xD4;
  if ((*(float *)((char *)a0 + 0x3D4)) <= (*(float *)((char *)a0 + 0xC))) {
    t4 = func_00392E48(a0 + 0x3D0, 1, 0, 0);
    if (t4 == 0) goto L6;
  }
  t6 = func_00520ED8(a0);
  if (t6 == 0) goto L8;
  t12 = func_00520FF8(a0);
  if (t12 == 0) goto L7;
  ((StateMgr<Own_0065C310>*)(t2))->changeState(4);
  L5:;
  return;
  L6:;
  ((StateMgr<Own_0065C310>*)(t2))->changeState(5);
  return;
  L7:;
  ((StateMgr<Own_0065C310>*)(t2))->changeState(2);
  return;
  L8:;
  t7 = func_00521074(a0);
  t8 = a0 + 0x400;
  if (t7 != 0) {
    *(unsigned short *)((char *)t8 + 0x2C) = 2;
    ((StateMgr<Own_0065C310>*)(t2))->changeState(9);
    return;
  }
  t9 = func_00521064(a0);
  if (t9 == 0) goto L5;
  if (*(unsigned char *)((char *)t8 + 0xD8) != 5) goto L7;
  return;
}
}

// 001CD6C4  from work7/ds2/f_001CD6C4_nw.cpp
namespace k5 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef long long s64;
typedef float f32;
typedef double f64;
typedef unsigned long ulong;

struct BitFlag32 {
    u32 v;
    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u32 m) { change(m, true); }
    void reset(u32 m) { change(m, false); }
};

struct BitFlag16 {
    u16 v;
    void change(u16 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u16 m) { change(m, true); }
    void reset(u16 m) { change(m, false); }
};
struct Vec3 { f32 x, y, z; };
Vec3* func_00559B54(void*);
u32 func_00521064(void*);
u32 func_00520EE4(void*);


struct ThisCD {
    char pad0[0x3dc];
    Vec3 v;            // 0x3dc
    char pad1[0x4d4 - 0x3e8];
    char m4d4[1];      // 0x4d4
    char pad2[0x4f8 - 0x4d5];
    u8 m4f8;           // 0x4f8
};

void func_001CD6C4(ThisCD* t) {
    Vec3* dst = (Vec3*)((char*)t + 0x3dc);
    *dst = *func_00559B54(t);
    if (func_00521064(t) == 0 && t->m4f8) {
        ((StateMgr<Own_0065C310>*)((char*)t + 0x4d4))->changeState(1);
        return;
    }
    if (func_00520EE4(t)) {
        ((StateMgr<Own_0065C310>*)((char*)t + 0x4d4))->changeState(5);
    }
}
}
