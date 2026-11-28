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

struct Root15 { char pad[0x44]; void* f44; };
struct O15 {
    char pad00[0x418]; void* f418; StateMgr<O15> mgr; u32 cur; u32 max;
    void u0019BDAC(); void u0019BCE8(); void u0019BD80();
};
extern Root15* data_0070B728;
extern "C" s32 func_00588BF0(O15*, s32);
void O15::u0019BDAC() {
    Root15* r = data_0070B728; void* a = f418; if (r->f44 == 0) return; if (r->f44 != a) return;
    u32 c = cur; u32 m = max; if (c < m) { cur = c + 1; return; } mgr.changeState(2);
}
void O15::u0019BCE8() { if (func_00588BF0(this, 0)) mgr.changeState(1); }
extern "C" float func_00521298(O15*);
void O15::u0019BD80() { float v = func_00521298(this); if (v > 1.0f) mgr.changeState(4); }
