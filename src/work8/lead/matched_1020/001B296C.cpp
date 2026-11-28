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

struct BitFlag32 { u32 v; void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; } void reset(u32 m) { change(m, false); } };
struct Vec17 { float x, y, z; };
struct Root17 { char pad[0x1c]; Vec17* p1c; };
struct Sub17 { char pad[4]; u8 f4; };
struct P14 { s32 kind; char pad4[4]; float f8; char padc[4]; float f10; float f14; char pad18[4]; u8 b1c; };
struct Obj17 { char pad[0xc]; void* p0c; P14* p14; };
struct O17 {
    char pad00[0x3d0]; float v3d0; float v3d4; float v3d8; char pad3dc[0x410 - 0x3dc]; Obj17* obj410; char pad414[0x4f0 - 0x414]; float f4f0; char pad4f4[0x508 - 0x4f4]; s16 h508; char pad50a[6]; Sub17* sub510; char pad514[0x59c - 0x514]; BitFlag32 flags; char pad5a0[0x8bc - 0x5a0];
    StateMgr<O17> mgr; char pad8e0[0x918 - 0x8e0]; u16 h918;
    void u001B296C(); void u001B2660(); void u001B280C();
};
extern Root17* data_0070FB60;
extern "C" { s32 func_0053F480(Root17*); s32 func_00556E64(Root17*); Vec17* func_00520FC0(O17*); u32 func_0058AB74(O17*); s32 func_0058A8F0(O17*);
  void func_004FABDC(O17*, u32, u32, u32); void* func_0058A7D4(O17*); u32 func_00111A64(void*); }
void O17::u001B296C() {
    StateMgr<O17>* st = &mgr;
    if (h918 >= 0x14) {
        Root17* r = data_0070FB60;
        if (func_0053F480(r) && !func_00556E64(r)) {
            Vec17* pp = func_00520FC0(this);
            float d = pp->y - v3d4;
            d = d > 0.0f ? d : -d;
            if (d < 2.0f) {
                Vec17* pl = r->p1c;
                float dx = pl->x - v3d0; float dz = pl->z - v3d8; float q = dx * dx; q += dz * dz;
                if (q < 12.25f) { st->changeState(4); return; }
            }
        }
    }
    if (mgr.count.v == 0x5a) st->changeState(2);
}
void O17::u001B2660() {
    if (func_0058AB74(this) != 9) { func_004FABDC(this, 9, 0, 0); return; }
    if (func_0058A8F0(this)) {
        flags.reset(0x4000);
        u32 r = func_00111A64(func_0058A7D4(this));
        if (r & 1) mgr.changeState(0); else mgr.changeState(2);
    }
}
void O17::u001B280C() {
    float v = f4f0; float t = v - 1.0f;
    if (t > 0.01f) f4f0 = v - 0.01f;
    else if (t < -0.01f) f4f0 = v + 0.01f;
    else f4f0 = 1.0f;
    StateMgr<O17>* st = &mgr;
    Sub17* sub = sub510;
    if (h508 <= 0) {
        if (sub->f4 == 0) { st->changeState(10); return; }
        P14* p = obj410->p14;
        if (p->kind == 5 && p->f8 > 9.0f) st->changeState(10);
        return;
    }
    Obj17* o = obj410;
    bool ok;
    if (o->p14->kind != 5) ok = true;
    else { P14* q = o->p14; if (q->b1c != 0) ok = false; else if (q->f10 >= 0.0f) ok = q->f8 == q->f14; else ok = !(q->f8 > 0.0f); }
    bool z = sub->f4 == 0;
    if (ok & z) st->changeState(0);
}
