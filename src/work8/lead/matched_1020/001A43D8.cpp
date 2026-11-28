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

struct Pos9 { char pad[4]; float y; };
struct Root9 { char pad[0x1c]; Pos9* player; };
struct O9 {
    char pad00[0x3d4]; float f3d4; char pad3d8[0x3e8 - 0x3d8]; u32 m3e8; char pad3ec[0x8bc - 0x3ec]; StateMgr<O9> mgr; char pad8e0[0x8f0 - 0x8e0]; float m8f0; char pad8f4[0x8fe - 0x8f4]; u8 f8fe;
    void u001A4A88(); void u001A4AE4(); void u001A41FC(); void u001A43D8(); void u001A486C(); void u001A4B68();
};
extern Root9* data_0070FB60;
void O9::u001A4A88() {
    float me = f3d4; float d = data_0070FB60->player->y - me;
    if (!(d > 10.0f || d < -10.0f)) mgr.changeState(1);
}
void O9::u001A4AE4() {
    if ((s32)mgr.count.v >= 0x14) { mgr.changeState(3); return; }
    if (f8fe == 0) return;
float me = f3d4; Pos9* p = data_0070FB60->player; float d = p->y - me; if (d > 10.0f || d < -10.0f) mgr.changeState(0);
}
extern "C" { void func_0014FAFC(O9*, s32); s32 func_0058A8F0(O9*); s32 func_00588BF0(O9*, s32); s32 func_00521184(O9*); void func_0051D2F4(s32*, s32, float, s32, s32); void func_0014FAFC_f(O9*, s32, float); }
void O9::u001A41FC() { m8f0 *= 0.9f; func_0014FAFC(this, m3e8); if (func_0058A8F0(this)) mgr.changeState(2); }
void O9::u001A43D8() { if (func_00588BF0(this, 0)) mgr.changeState(3); }
