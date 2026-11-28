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
    void callExit(s8 s); void callEnter(); void func_006653E8(s8 s);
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
template <class Owner> void StateMgr<Owner>::func_006653E8(s8 s) { callExit(s); setState(s); callEnter(); }

struct Control {
    short frame, mode;
    unsigned frameCount;
    void* target;
    void setup(void* t, short m, short f);
};

void Control::setup(void* t, short m, short f) { target = t; mode = m; frame = f; }

extern "C" void func_002317C0(Control*, float);

struct Actor {
    unsigned char prefix[0x1c];
    void* table;
    unsigned char beforeState[0x50 - 0x20];
    StateMgr<Actor> state;
    unsigned char beforeControl[0xc8 - 0x74];
    Control control;
    unsigned char beforeValue[0xe0 - 0xd4];
    float value;
};

template void StateMgr<Actor>::func_006653E8(s8);

extern "C" void func_0031C0B8(Actor* p) {
    if (p->value >= 0.0f) {
        p->control.setup(p->table, 9, 2);
        func_002317C0(&p->control, 1.0f);
        p->state.func_006653E8(0);
    }
}
