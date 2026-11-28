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

struct Q8 { u8 b0; char pad1[0x29]; u16 h2a; char pad2c[6]; u8 b32; u8 b33; };
struct O8 {
    char pad00[0x3dc]; float f3dc; float f3e0; float f3e4; char sub3e8[0x10]; char pad3f8[0xa18 - 0x3f8]; s32 ang;
    char pada1c[0xa48 - 0xa1c]; StateMgr<O8> mgr; char pada6c[0xad8 - 0xa6c]; s32 target; char padadc[0xb00 - 0xadc];
    Q8 q;
    void u00380600(); void u00381E34(); void u0037EE4C(); void u00381C44();
};
extern "C" { float func_0058AA40(O8*); void func_0051D39C(void*, s32, s32); s32 func_0058ACC8(O8*, float); void func_0037EC94(O8*);
 s32 func_0058A8F0(O8*); void func_0051D2F4(s32*, s32, float, s32, s32); }
void O8::u00381C44() {
    s32* p = &ang; func_0051D2F4(p, target, 0.4f, 0xb60b60, 0x38e38e3);
    if (func_0058A8F0(this)) mgr.changeState(6);
}
void O8::u0037EE4C() {
    if (func_0058AA40(this) < 15.0f) func_0051D39C(sub3e8, target, 0xf);
    if (func_0058ACC8(this, 10.0f)) func_0037EC94(this);
    if (func_0058A8F0(this)) { Q8* p = &q; q.b33 = 0; if (p->h2a == 0 || p->b32 != 0) mgr.changeState(6); }
}
extern "C" { void func_0037FAE0(O8*); s32 func_0038063C(O8*); }
void O8::u00380600() { if (!q.h2a) return; if (--q.h2a) return; mgr.changeState(1); }
void O8::u00381E34() {
    f3dc = 0.0f; f3e4 = 0.0f;
    func_0037FAE0(this);
    if (q.b0 == 5) mgr.changeState(3);
    if (func_0038063C(this) != 0) mgr.changeState(4);
}
