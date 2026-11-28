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

struct Tgt6 { char pad[0x44]; u8 f44; };
struct PtrArr6 { u32 count; u32 pad4; void** data; void* at(u32 i) { if (i >= count) return 0; return data[i]; } };
struct O6;
struct Sub6 {
    char pad00[0xc]; StateMgr<O6> mgr; float f30; float f34; s32 angle; char pad3c[0x44 - 0x3c]; Tgt6* tgt;
    char pad48[0x5c - 0x48]; float f5c; s16 c60; char pad62[2]; s16 c64; char pad66[2]; u8 f68; char pad69; u8 f6a; u8 f6b;
    PtrArr6 arr6c; char pad78[0xe1 - 0x78]; u8 fe1;
};
struct O6 {
    char pad00[0x3d0]; float v3d0; char pad3d4[4]; float v3d8; char pad3dc[0x400 - 0x3dc];
    Sub6 sub;
    void u002C6E80(); void u002C74DC(); void u002C76B8(); void u002C7768();
};
extern "C" void func_0014F4EC(void*);
void O6::u002C74DC() {
    Sub6* s = &sub;
    if (s->f6a) { s->mgr.changeState(2); return; }
    s16 t = s->c60;
    if (t > 0) { s->c60 = t - 1; return; }
    s->mgr.changeState(3);
}
void O6::u002C6E80() {
    Sub6* s = &sub;
    if (s->f6a) { s->mgr.changeState(2); return; }
    s16 t = s->c60;
    if (t > 0) {
        s->c60 = t - 1;
        s->angle += (s->c60 & 4) ? -0x4000000 : 0x4000000;
        return;
    }
    for (s32 i = 0; i < s->arr6c.count; i++) func_0014F4EC(s->arr6c.at(i));
    s->f6a = 0;
    s->mgr.changeState(1);
    s->fe1 = 1;
    s->tgt->f44 = s->f6b;
}
void O6::u002C76B8() {
    Sub6* s = &sub;
    if (s->f6a) { s->mgr.changeState(2); return; }
    s16 t = s->c64;
    if (t > 0) { s->c64 = t - 1; return; }
    if (s->f68 == 0) {
        s->angle += 0x4000000;
        v3d0 += s->f34 * s->f5c; v3d8 += s->f30 * s->f5c;
    } else {
        s->angle -= 0x4000000;
        v3d0 -= s->f34 * s->f5c; v3d8 -= s->f30 * s->f5c;
    }
}
extern "C" s32 func_00588BF0(O6*, s32);
void O6::u002C7768() { if (func_00588BF0(this, 0)) sub.mgr.changeState(1); }
