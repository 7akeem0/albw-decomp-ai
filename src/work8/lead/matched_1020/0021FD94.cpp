typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
inline void* operator new(unsigned int, void* p) { return p; }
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
struct Cnt { u32 v; Cnt(u32 x) : v(x) {} };
template <class Owner> struct StateMgr {
    typedef void (Owner::*Func)();
    typedef void (Owner::*ExitFunc)(s32);
    Cnt count; s8 current; s8 next; u8 stateCount; u8 pad7;
    u32 elemNum; Elem* elems; void* timeline; Owner* owner;
    Func* enter; Func* execute; ExitFunc* exit;
    void callExit(s8 s); void callEnter(); void changeState(s8 s);
    void setState(s32 s) {
        void* tl = timeline; s8 old = current; current = s; count = Cnt(0); next = old;
        if (tl) { u32 buf[2]; void* pt = buf; Elem* e = elemAt(current); e->e2();
            func_0010BEB4(timeline, *new (pt) SafeString_006F5980(e->m4)); }
    }
    Elem* elemAt(s32 i) { if ((u32)i >= elemNum) return elems; return &elems[i]; }
};
template <class Owner> void StateMgr<Owner>::callExit(s8 s) {
    if (current != -1) { if (exit[current] != 0) (owner->*exit[current])(s); }
}
template <class Owner> void StateMgr<Owner>::callEnter() { if (enter[current] != 0) (owner->*enter[current])(); }
template <class Owner> void StateMgr<Owner>::changeState(s8 s) { callExit(s); setState(s); callEnter(); }

struct Sub { char pad[4]; u8 f4; };
struct Sub2 { char pad[0x1c]; };
struct O1 {
    char pad0[0x508]; s16 f508; char pad50a[6]; Sub* sub510;
    char pad514[0x8c0-0x514];
    StateMgr<O1> mgr;
    u8 f8e4; char pad8e5[3]; Sub2 sub8e8; char pad904[0xa68-0x904];
    struct Cnt2 { u32 cur; u32 max; float rate; void setRate(float r) { rate = r; } void setup(u32 m, float r) { max = m; rate = r; cur = 0; } void setup2(u32 m, float r) { cur = 0; max = m; rate = r; } } c; char pada74[0xaff-0xa74]; u8 faff; char padb00[2]; u8 fb02;
    void u0021EF14(); void u0021F4A8(); void u0021FD94(); void u0021FF08(); void u00220550();
};
extern "C" { float func_0058AC78(O1*); void func_004FB4E0(O1*, float);
 void func_0036BE78(Sub2*); void func_0036B758(Sub2*); s32 func_0058A8F0(O1*); s32 func_0058AB74(O1*);
 void func_004FABDC(O1*, s32, s32, s32); void func_004FC07C(O1*, s32, s32, s32); s32 func_005211BC(O1*, float, float); }
void O1::u0021EF14() {
    float a = func_0058AC78(this);
    s32 n = c.max - c.cur; n = n > 1 ? n : 1;
    float b = 2.5f; float f = (float)n; func_004FB4E0(this, a + (b - a) * (1.0f / f));
    u32 cur = c.cur; u32 mx = c.max; if (cur < mx) c.cur = cur + 1; else mgr.changeState(11);
}
void O1::u0021F4A8() {
    if (sub510->f4 != 0) return;
    if (f508 <= 0) { mgr.changeState(0x18); return; }
    if (fb02 != 0) { mgr.changeState(0xf); return; }
    s8 n = mgr.next;
    if (f8e4 == 0) { if (n == 5) mgr.changeState(0xf); else mgr.changeState(n); }
    else if (f8e4 == 2) { if (n == 5 || n == 6 || n == 7 || n == 8) mgr.changeState(9); else mgr.changeState(n); }
    else mgr.changeState(n);
}
void O1::u0021FD94() {
    func_0036BE78(&sub8e8);
u32 cur = c.cur; u32 mx = c.max; if (cur < mx) { c.cur = cur + 1; return; }
    f8e4 = 2; faff = 0;
    func_0036B758(&sub8e8); func_0036BE78(&sub8e8);
    mgr.changeState(5);
}
void O1::u0021FF08() {
    if (f8e4 != 1) { if (func_0058A8F0(this)) mgr.changeState(9); return; }
    if (func_0058AB74(this) != 0x14) {
        if (c.max > c.cur) { c.cur = c.cur + 1; return; }
        mgr.changeState(0xf); return;
    }
    if (func_0058A8F0(this)) { func_004FABDC(this, 0x10, 0, 0); c.max = 200; c.rate = 0.005f; c.cur = 0; }
}
void O1::u00220550() {
    if (!func_005211BC(this, 20.0f, 0.0f)) { mgr.changeState(0xf); return; }
    if ((u8)mgr.next == 7) func_004FABDC(this, 5, 0xc, 0); else func_004FC07C(this, 5, 0xc, 0);
}
