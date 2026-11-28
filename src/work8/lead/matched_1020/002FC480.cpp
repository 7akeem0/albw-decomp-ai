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

struct Vec12 { float x, y, z; };
struct Rail12 { char pad0[8]; Vec12 pos; };
struct Rails12 { u32 count; u32 pad4; Rail12** data; };
struct Pt12 { char pad[0x18]; Vec12 pos; };
struct Pts12 { char pad[0x20]; u32 count; char pad24[4]; Pt12** data; };
union F12 { float v; u32 bits; };
struct BitFlag32 { u32 v; void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; } void set(u32 m) { change(m, true); } void reset(u32 m) { change(m, false); } };
struct Gate12 { char pad[4]; u8 busy; };
struct O12 {
    char pad00[0x8]; Vec12 pos; char pad14[0x368 - 0x14]; Vec12 v368; char pad374[0x3d0 - 0x374]; Vec12 v3d0; char pad3dc[0x4f8 - 0x3dc]; F12 f4f8; char pad4fc[0x508 - 0x4fc]; s16 cnt508; char pad50a[6]; Gate12* gate510; char pad514[0x59c - 0x514]; BitFlag32 flags; char pad5a0[0x5a8 - 0x5a0]; char sub5a8[0x10];
    char pad5b8[0x8bc - 0x5b8]; StateMgr<O12> mgr; F12 f8e0; char pad8e4[8]; u32 c8ec; u32 m8f0; char pad8f4[4]; u32 pcur; u32 pmax; char pad900[4]; s32 s904; u32 u908; u8 f90c; char pad90d[0x368 - 0x368];
    void u002FBE7C(); void u002FC31C(); void u002FBE44(); void u002FC480();
};
extern "C" void func_004FCDF4(void*, s32);
void O12::u002FBE7C() {
    f4f8 = f8e0;
    F12* p = &f8e0; float k = 0.1f; float c = p->v; float n = -c; float r = c + n * k; p->v = r;
    if (f8e0.v < 0.1f) {
        flags.reset(1); flags.reset(2); flags.reset(2);
        func_004FCDF4(sub5a8, 0);
        mgr.changeState(0);
    }
}

extern "C" { s32 func_00588BF0(O12*, s32); void* func_0058A7D4(O12*); u32 func_00111A64(void*); s32 func_00581B9C(void*); Rails12* func_00582250(void*); }
extern void* data_0070C8E0;
void O12::u002FC31C() {
    if (f90c == 0 || func_00588BF0(this, 0)) {
        if (c8ec < m8f0) { c8ec = c8ec + 1; return; }
        s32 idx = s904;
        if (idx >= 0 && func_00581B9C(data_0070C8E0) == 1) {
            Rails12* rails = func_00582250(data_0070C8E0);
            if (rails->count > (u32)idx) {
                Pts12* pts = (Pts12*)rails->data[idx];
                if (pts) {
                    u32 r = 0; Pt12* pt;
                    r = func_00111A64(func_0058A7D4(this)) ;
                    for (s32 i = 0; i < 10 && u908 == r; i++) r = func_00111A64(func_0058A7D4(this));
                    u908 = r;
                    if (pts->data && pts->count > r && (pt = pts->data[r]) != 0) {
                        mgr.changeState(1);
                        v368 = pt->pos; v3d0 = pt->pos;
                        return;
                    }
                }
            }
        }
        v368 = pos; v3d0 = pos;
        mgr.changeState(1);
    }
}
extern "C" { void func_0058AC38(O12*); s32 func_0058ACC8(O12*); }
void O12::u002FBE44() { if (!gate510->busy) { if (cnt508 <= 0) mgr.changeState(6); else mgr.changeState(4); } }
void O12::u002FC480() {
    func_0058AC38(this);
    if (!func_0058ACC8(this)) return;
    u32 cur = pcur; u32 mx = pmax;
    if (mx > cur) { pcur = cur + 1; return; }
    mgr.changeState(4);
}
