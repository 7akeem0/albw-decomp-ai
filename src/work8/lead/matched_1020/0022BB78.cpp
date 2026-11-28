typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;

inline void* operator new(unsigned int, void* p) { return p; }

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

template <class Owner> struct StateMgr {
    typedef void (Owner::*Func)();
    typedef void (Owner::*ExitFunc)(s32);
    Cnt count;
    s8 current;
    s8 next;
    u8 stateCount;
    u8 pad7;
    u32 elemNum;
    Elem* elems;
    void* timeline;
    Owner* owner;
    Func* enter;
    Func* execute;
    ExitFunc* exit;

    void callExit(s8 s);
    void callEnter();
    void changeState(s8 s);
    void update();
    void setState(s32 s) {
        void* tl = timeline;
        s8 old = current;
        current = s;
        count = Cnt(0);
        next = old;
        if (tl) {
            u32 buf[2];
            void* pt = buf;
            Elem* e = elemAt(current);
            e->e2();
            func_0010BEB4(timeline, *new (pt) SafeString_006F5980(e->m4));
        }
    }
    Elem* elemAt(s32 i) {
        if ((u32)i >= elemNum) return elems;
        return &elems[i];
    }
};

template <class Owner> void StateMgr<Owner>::callExit(s8 s) {
    if (current != -1) {
        if (exit[current] != 0) (owner->*exit[current])(s);
    }
}

template <class Owner> void StateMgr<Owner>::callEnter() {
    if (enter[current] != 0) (owner->*enter[current])();
}

template <class Owner> void StateMgr<Owner>::changeState(s8 s) {
    callExit(s);
    setState(s);
    callEnter();
}


extern "C" void func_00352210(void*, s32, float);
template <class Owner> void StateMgr<Owner>::update() {
    (owner->*execute[current])();
    u32 n = ++count.v;
    if (timeline) func_00352210(timeline, 1, (float)n);
}
#include "sead_rtti.h"
struct Base { SEAD_RTTI_BASE(Base) };
struct A : Base { SEAD_RTTI_OVERRIDE(A, Base) u8 pad[0x8c0 - 4]; s8 m8C0; };
template <class D, class T> inline bool IsDerivedFrom(const T* o)
{
    const sead::RuntimeTypeInfo::Interface* ti = D::getRuntimeTypeInfoStatic();
    return o != 0 && o->checkDerivedRuntimeTypeInfo(ti);
}
template <class D, class T> inline D* DynamicCast(T* o)
{
    if (IsDerivedFrom<D, T>(o)) return static_cast<D*>(o);
    return 0;
}
extern "C" char* data_00706E20;
extern "C" Base* func_0052FBA0(void* mgr, u32 h);
static u32* at(u32* arr, s32 i) { u32* p = arr; if ((u32)i < 15) p += i; return p; }
struct X;
extern "C" {
void func_00229E24(X*);
void func_0022AA1C(X*, s32);
bool func_0036BE48(void*);
bool func_00588BF0(X*, s32);
}
struct Timer { u32 cur; u32 max; bool tick() { u32 c = cur; u32 m = max; if (c < m) { cur = c + 1; return true; } return false; } };
struct Pair { u32 a, b; };
struct Gate { char pad[4]; u8 active; };
struct Count { u32 pad[2]; s16 value; };
void phase(StateMgr<X>* s, Count* c) { s->changeState(c->value <= 0 ? 20 : 5); }
inline bool step(u32& c, u32 m) { if (c < m) ++c; return c >= m; }
template <class T> inline T clamp(T v, T lo, T hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
struct X {
    char pad0[0x36];
    u16 id;
    char pad38[0x500 - 0x38];
    Count count;
    char pad50c[0x510 - 0x50c];
    Gate* gate;
    char pad514[0x8c0 - 0x514];
    u32 m8c0[15];
    StateMgr<X> sm;
    char pad920[0x968 - 0x920];
    char sub968[4];
    char pad96c[0xa70 - 0x96c];
    Timer t;
    char pada78[0xcb4 - 0xa78];
    s32 cb4;
    char padcb8[0xd08 - 0xcb8];
    u8 b08;
    u8 b09;
    u8 b0a;
    u8 b0b;
    void g22BB78();
    void gAFB0();
    void gB038();
    void g229DBC();
    void g22A0BC();
    void g22A2C8();
    void g22AAF0();
    void g22AB20();
    void g22AF70();
    void g22B428();
    void g22C160();
    void g22CA24();
    void g22CC08();
};
void X::gAFB0() {
    func_00229E24(this);
    t.tick();
    if (cb4 >= 2 && t.cur == 60) func_0022AA1C(this, clamp(cb4 / 2, 1, 3));
    u32 cur = t.cur; u32 mx = t.max;
    if (cur >= mx) sm.changeState(10);
}
void X::gB038() {
    func_00229E24(this);
    s32 st;
    if (cb4 <= 0) st = 7;
    else {
        if (t.tick()) return;
        st = 6;
    }
    sm.changeState(st);
}
void X::g229DBC() { if (t.tick()) return; sm.changeState(13); }
void X::g22A0BC() { sm.changeState(17); }
void X::g22A2C8() { if (gate->active) return; phase(&sm, &count); }
void X::g22AAF0() { if (t.tick()) return; sm.changeState(2); }
void X::g22AB20() { if (func_0036BE48(sub968)) sm.changeState(5); }
void X::g22AF70() {
    const u32 max = t.max;
    step(t.cur, max);
    if (t.cur == 80) b0b = 1;
    if (t.cur < max) return;
    sm.changeState(4);
}
void X::g22B428() {
    func_00229E24(this);
    if (!step(t.cur, t.max)) return;
    sm.changeState(9);
}
void X::g22C160() { sm.changeState(20); }
void X::g22CA24() { if (!id || func_00588BF0(this, 0)) sm.changeState(1); }
void X::g22CC08() {
    if (cb4 <= 0) {
        if (b0a == 0) { sm.changeState(7); return; }
        b08 = 1;
        b0a = 1;
        sm.changeState(12);
    } else {
        Timer p = t;
        if (p.cur < p.max) { t.cur = p.cur + 1; return; }
        sm.changeState(6);
    }
}

void X::g22BB78()
{
    s32 i;
    func_00229E24(this);
    for (i = 0; i < 15; i++) {
        char* mgr = data_00706E20;
        Base* o = func_0052FBA0(mgr + 0x3dbbc, *at(m8c0, i));
        if (o) {
            A* a = DynamicCast<A>(o);
            if (a) {
                s8 k = a->m8C0;
                if (k == 4 || k == 5 || k == 3) return;
            }
        }
    }
    sm.changeState(11);
}
