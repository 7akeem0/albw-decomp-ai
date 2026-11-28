#include "../../weak2tmpl/units/sm.h"
struct Own_00657BD4;

// 00152F90  from work8/lead/matched_1020/00152F90.cpp
namespace k1 {
typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;



// SafeString vtable at 0x006F5980, with its address point at 0x006F5988.
struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeString_006F5980(const char* v) : text(v) {}
};


struct Elem {
    virtual void e0();
    virtual void e1();
    virtual void e2();
    const char* m4;
    u8 pad[0x24 - 0x8];
};

extern "C" void func_0010BEB4(void*, const SafeString_006F5980&);

struct Cnt {
    u32 v;
    Cnt(u32 x) : v(x) {}
};










extern "C" void func_00352210(void*, s32, float);

struct X;
extern "C" {
void func_0051D2F4(s32*, s32, float, s32, s32);
bool func_0058A8F0(X*);
float func_0058AA40(X*);
float func_00153528(X*, float, float, float, float, float);
float func_001534C0(X*, float, float, float, float, float);
}
inline float approach(float c, float t, float s) {
    float d = t - c;
    float r = t;
    if (d > s) r = c + s;
    else if (d < -s) r = c - s;
    return r;
}
struct P510 { char pad[4]; u8 b4; };
struct X {
    char pad0[0x3e8];
    s32 a3e8;
    char pad3ec[0x508 - 0x3ec];
    short w508;
    char pad50a[0x510 - 0x50a];
    P510* p510;
    char pad514[0x574 - 0x514];
    float f574;
    char pad578[0x829 - 0x578];
    u8 b829;
    char pad82a[0x8f4 - 0x82a];
    s32 ang;
    char pad8f8[0x90c - 0x8f8];
    StateMgr<Own_00657BD4> sm;
    char pad930[0x931 - 0x930];
    u8 b931;
    void g152F90();
    void g153408();
};
void X::g152F90() {
    func_0051D2F4(&ang, 0, 0.3f, 0x2d82d82, 0x7fffffff);
    if (func_0058A8F0(this)) { sm.changeState(0); return; }
    if (b931) b829 = 1;
    float v = func_0058AA40(this);
    float k = 1.4f;
    float r = 0.5f;
    if (v > 67.0f) {
        if (v <= 77.0f) r = func_00153528(this, k, 0.5f, v, 67.0f, 77.0f);
        else if (v <= 87.0f) r = func_001534C0(this, k, 0.5f, v, 77.0f, 87.0f);
    }
    f574 = r;
}
void X::g153408() {
    func_0051D2F4(&ang, a3e8, 0.3f, 0x2d82d82, 0x7fffffff);
    if (!p510->b4) {
        if (w508 <= 0) sm.changeState(7); else sm.changeState(3);
        return;
    }
    float c = f574;
    if (c != 0.5f) f574 = approach(c, 0.5f, 1.0f);
}
}

// 001531E0  from work7/ds2/f_001531E0.cpp
namespace k2 {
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

extern bool func_0058A8F0(void*);

extern void func_00153230(void*);

struct Obj1531E0 {
    char pad0[0x8fc];
    u32 m8FC;
};

void func_001531E0(Obj1531E0* self) {
    if (!func_0058A8F0(self)) {
        func_00153230(self);
        return;
    }
    if (self->m8FC < 0x1e) {
        self->m8FC = self->m8FC + 1;
        return;
    }
    ((StateMgr<Own_00657BD4>*)((char*)self + 0x90c))->changeState(3);
}
}

// 00153408  from work8/lead/matched_1020/00153408.cpp
namespace k3 {
typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;



// SafeString vtable at 0x006F5980, with its address point at 0x006F5988.
struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeString_006F5980(const char* v) : text(v) {}
};


struct Elem {
    virtual void e0();
    virtual void e1();
    virtual void e2();
    const char* m4;
    u8 pad[0x24 - 0x8];
};

extern "C" void func_0010BEB4(void*, const SafeString_006F5980&);

struct Cnt {
    u32 v;
    Cnt(u32 x) : v(x) {}
};










extern "C" void func_00352210(void*, s32, float);

struct X;
extern "C" {
void func_0051D2F4(s32*, s32, float, s32, s32);
bool func_0058A8F0(X*);
float func_0058AA40(X*);
float func_00153528(X*, float, float, float, float, float);
float func_001534C0(X*, float, float, float, float, float);
}
inline float approach(float c, float t, float s) {
    float d = t - c;
    float r = t;
    if (d > s) r = c + s;
    else if (d < -s) r = c - s;
    return r;
}
struct P510 { char pad[4]; u8 b4; };
struct X {
    char pad0[0x3e8];
    s32 a3e8;
    char pad3ec[0x508 - 0x3ec];
    short w508;
    char pad50a[0x510 - 0x50a];
    P510* p510;
    char pad514[0x574 - 0x514];
    float f574;
    char pad578[0x829 - 0x578];
    u8 b829;
    char pad82a[0x8f4 - 0x82a];
    s32 ang;
    char pad8f8[0x90c - 0x8f8];
    StateMgr<Own_00657BD4> sm;
    char pad930[0x931 - 0x930];
    u8 b931;
    void g152F90();
    void g153408();
};
void X::g152F90() {
    func_0051D2F4(&ang, 0, 0.3f, 0x2d82d82, 0x7fffffff);
    if (func_0058A8F0(this)) { sm.changeState(0); return; }
    if (b931) b829 = 1;
    float v = func_0058AA40(this);
    float k = 1.4f;
    float r = 0.5f;
    if (v > 67.0f) {
        if (v <= 77.0f) r = func_00153528(this, k, 0.5f, v, 67.0f, 77.0f);
        else if (v <= 87.0f) r = func_001534C0(this, k, 0.5f, v, 77.0f, 87.0f);
    }
    f574 = r;
}
void X::g153408() {
    func_0051D2F4(&ang, a3e8, 0.3f, 0x2d82d82, 0x7fffffff);
    if (!p510->b4) {
        if (w508 <= 0) sm.changeState(7); else sm.changeState(3);
        return;
    }
    float c = f574;
    if (c != 0.5f) f574 = approach(c, 0.5f, 1.0f);
}
}
