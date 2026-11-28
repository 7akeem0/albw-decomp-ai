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

struct Sub11 { char pad[0x8c0]; u8 b8c0; };
struct O11 {
    char pad00[0x2e]; u16 h2e; char pad30[0x3e0 - 0x30]; float vy3e0; char pad3e4[0x508 - 0x3e4]; s16 h508; char pad50a[0x8bc - 0x50a];
    StateMgr<O11> mgr; u32 a8e0; u32 b8e4;
    char pad8e8[0x9ae - 0x8e8]; bool active; char pad9af[0xe2c - 0x9af]; u8 be2c; char pade2d[0xe60 - 0xe2d]; char sub[4]; char pade64[0xf98 - 0xe64]; s32 f98;
    void u0015D4DC(); void u0015B4F4(); void u0015BA14(); void u0015E2F0(); void u0015F8C8(); void u0015E4BC(); void u0015F848(); void u0015F888();
};
struct Peer11 { char pad[0x8bc]; StateMgr<Peer11> mgr; u8 padx[0]; };
extern "C" { Sub11* func_00161178(O11*); void func_00160430(O11*, s32); s32 func_00160484(O11*); }
static inline s32 slot(u32 k) { if (k < 4) { if (k >= 2) return (s32)(k - 2); } return -1; }
void O11::u0015D4DC() {
    s32 idx = slot((u8)h2e);
    if (idx < 0 && (u8)h2e != 0 && f98 >= 0) {
        Sub11* o = func_00161178(this);
        if (o) { if (o->b8c0 != 0x16) ((O11*)o)->mgr.changeState(4); }
        func_00160430(this, 4);
        f98 = -1;
        return;
    }
    if ((u8)h2e == 0 && func_00160484(this)) return;
    if (a8e0 >= b8e4) mgr.changeState(5);
}
extern "C" { s32 func_0058A8F0(O11*); s32 func_00588BF0(O11*, s32); s32 func_0036BE78(void*); float func_0058A404(Sub11*); float func_004F898C(); void func_004F8964(float*, bool, float); }
void O11::u0015F8C8() { if (func_00588BF0(this, 0)) mgr.changeState(2); }
void O11::u0015E4BC() { if (func_0058A8F0(this)) mgr.changeState(13); else func_004F8964(&vy3e0, true, func_004F898C()); }
void O11::u0015F848() { if (func_0058A8F0(this)) mgr.changeState(17); else func_004F8964(&vy3e0, true, func_004F898C()); }
void O11::u0015F888() { if (func_0058A8F0(this)) mgr.changeState(15); else func_004F8964(&vy3e0, true, func_004F898C()); }
void O11::u0015B4F4() {
    const u32 third = b8e4 / 3;
    if (a8e0 == third) {
        active = true;
    } else if (a8e0 >= b8e4) {
        StateMgr<O11>* st = &mgr;
        if (h508 <= 0) { st->changeState(22); return; }
        if ((u8)h2e) { st->changeState(8); return; }
        st->changeState(7);
    }
}
void O11::u0015BA14() {
    if (func_0036BE78(sub)) {
        Sub11* q = func_00161178(this);
        if (q) { if (q->b8c0 != 22) ((O11*)q)->mgr.changeState(4); }
    }
}
void O11::u0015E2F0() {
    if (!func_0058A8F0(this)) return;
    StateMgr<O11>* t3 = &mgr;
    if (h508 <= 0) { t3->changeState(0x14); return; }
    if (be2c == 0) {
        Sub11* t6 = func_00161178(this);
        if (t6 != 0) { float x1 = func_0058A404(t6); if (x1 > 0.6f) { t3->changeState(4); return; } }
        t3->changeState(0x19); return;
    }
    t3->changeState(4);
}
