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

struct BitFlag32 {
    u32 v;
    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u32 m) { change(m, true); }
    void reset(u32 m) { change(m, false); }
};
struct Vec16 { float x, y, z; };
struct O16 {
    char pad00[0x3d0]; Vec16 pos; Vec16 velocity; char pad3e8[0x59c - 0x3e8]; BitFlag32 flags; char pad5a0[0x8bc - 0x5a0]; StateMgr<O16> mgr;
    char pad8e0[0x91c - 0x8e0]; float f91c;
    void u001A9330(); void u001A92F4();
};
extern "C" { s32 func_0058A8F0(O16*); void func_00115C54(Vec16*, const Vec16*, const Vec16*); }
void O16::u001A92F4() {
    if (func_0058A8F0(this)) mgr.changeState(2);
    else { Vec16* d = &pos; func_00115C54(d, d, &velocity); }
}
void O16::u001A9330() {
    StateMgr<O16>* st = &mgr;
    if ((s32)mgr.count.v > 0x14) {
        float* p = &f91c; float v = *p; float n = 0.01f - v; *p = v + n * 0.1f; flags.reset(0x80); flags.reset(4);
    }
    if (func_0058A8F0(this)) { st->changeState(0); return; }
    Vec16* d = &pos; func_00115C54(d, d, &velocity);
}
