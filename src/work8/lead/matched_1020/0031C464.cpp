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

struct Control { s16 frame; s16 mode; char pad04[4]; void* target;
    void setup(void* t, s16 m, s16 f) { target = t; mode = m; frame = f; }
    void setup2(s16 f, s16 m, void* t) { frame = f; mode = m; target = t; } };
struct Elem5 { char pad[0x10]; struct Elem5b* p10; float f14; char pad18[0x38 - 0x18]; };
struct Elem5b { char pad[0x10]; float f10; };
struct Table5 { char pad[8]; u32 count; Elem5* items; };
struct O5 {
    char pad0[0x1c]; Table5* tbl; char pad20[0x50 - 0x20]; StateMgr<O5> mgr;
    char pad74[0x82 - 0x74]; s16 idx82;
    char pad84[0x98 - 0x84]; Control c98; Control ca4; Control cb0; Control cbc; Control ctrlc8; char padd4[0xd4 - 0xd4]; char ctrld4[0xe0 - 0xd4];
    float fe0; float fe4; char pade8[1]; u8 fe9; char padea[0xf0 - 0xea]; float ff0;
    void u0031C464(); void u0031C0B8(); void u0031C3A4(); void u0031C754();
};
extern "C" { void func_002317C0(Control*, float); float func_00546258(void*); void func_002313DC(Control*); s32 func_00532C78(Control*); void func_00231448(void*); }
extern void* data_0070FB60;
//H
template <class T> static inline T clamp(T v, T lo, T hi) { return v < lo ? lo : (v > hi ? hi : v); }
template <class T> static inline T clamp2(T v, T lo, T hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
//E
//H
//E
void O5::u0031C0B8() {
    if (fe0 >= 0.0f) {
        Control* c = &ctrlc8;
        c->target = tbl;
        c->mode = 9;
        c->frame = 2;
        func_002317C0(c, 1.0f);
        mgr.changeState(0);
    }
}
void O5::u0031C754() {
    if (fe9 != 0) {
        if (!func_00532C78(&ctrlc8)) { func_00231448(ctrld4); fe9 = 0; }
    }
    float a = fe0, b = fe4;
    if (a < b) {
        if (b - a > 0.01f) mgr.changeState(2); else mgr.changeState(1);
    }
}
void O5::u0031C3A4() {
    float s = func_00546258(data_0070FB60);
    fe4 = s; fe0 = s;
    Table5* t = tbl; s32 i = idx82;
    s = clamp(s, 0.0f, 1.0f);
    Elem5* e = (t->count > (u32)i) ? &t->items[i] : t->items;
    float v = (1.0f - s) * ff0;
    e->f14 = v; e->p10->f10 = v;
    if (fe0 >= 0.0f) { func_002313DC(&ctrlc8); mgr.changeState(0); } else mgr.changeState(3);
}
void O5::u0031C464() {
    if (fe0 >= fe4) {
        func_00231448(&c98); func_00231448(&ca4); func_002313DC(&cb0); func_002313DC(&cbc);
        mgr.changeState(0);
    }
}
