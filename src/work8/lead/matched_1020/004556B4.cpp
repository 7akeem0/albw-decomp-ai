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

struct V2 { float x, y; void set(float a, float b) { x = a; y = b; } };
struct R4 { char pad[0x45]; u8 f45; };
struct Q4 { char pad[0x70]; u8 f70; };
struct S4 { char pad[0x15c]; s8 f15c; };
struct Ctl4 { s16 frame; s16 mode; char pad04[4]; void* target; };
struct O4 {
    char pad0[0xd]; u8 f0d; u8 f0e; char pad0f[0x18 - 0x0f]; s32 m18; Q4* q1c;
    char pad20[0x38 - 0x20]; Ctl4 ctl38; char pad44[0x68 - 0x44]; StateMgr<O4> mgr;
    char pad8c[0x90 - 0x8c]; V2 v90; char pad98[0xa8 - 0x98]; R4* ra8; R4* rac; char padb0[0xbc - 0xb0]; S4* sbc;
    void u004556B4(); void u00456084(); void u004560AC(); void u00455564(V2 v); void u00455C80(); void u00455FE8(); void u00456284(V2 v);
};
extern "C" void func_001B6A48(O4*);

//H
static inline void ack(Q4* q, R4* r) { bool t = r->f45 != 0; r->f45 = 0; if (t) q->f70 |= 2; }
//E
void O4::u00455C80() { ack(q1c, ra8); mgr.changeState(3); }
void O4::u00455FE8() { ack(q1c, rac); mgr.changeState(2); }
void O4::u00456284(V2 v) {
    v90 = v;
    if (f0d == 0 && f0e == 0) { f0e = 1; func_001B6A48(this); }
    mgr.changeState(1);
}
void O4::u00455564(V2 v) {
    v90 = v;
    if (f0d == 0 && f0e == 0) { f0e = 1; func_001B6A48(this); }
    ack(q1c, rac); ack(q1c, ra8);
    s8 k = sbc->f15c;
    if (k == 2 || k == 1) mgr.changeState(3); else mgr.changeState(2);
}
extern "C" s32 func_00532C78(Ctl4*);
void O4::u00456084() { if (!func_00532C78(&ctl38)) mgr.changeState(3); }
void O4::u004560AC() { if (!func_00532C78(&ctl38)) mgr.changeState(2); }
void O4::u004556B4() {
    if (mgr.count.v == 0xd) {
        if (sbc->f15c != 2) { m18 &= ~4; mgr.changeState(2); }
    }
    if (mgr.count.v == 9) {
        if (sbc->f15c == 2) { m18 &= ~4; mgr.changeState(3); }
    }
}
