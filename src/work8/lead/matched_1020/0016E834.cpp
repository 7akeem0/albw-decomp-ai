typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;

inline void* operator new(unsigned int, void* p) { return p; }

// SafeString vtable at 0x006F5980, with its address point at 0x006F5988.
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

struct Cnt {
    u32 v;
    Cnt(u32 x) : v(x) {}
};

template <class Owner> struct StateMgr {
    typedef void (Owner::*Func)();
    typedef void (Owner::*ExitFunc)(s32);
    Cnt count;
    s8 current;
    s8 next;
    u8 stateCount;
    u8 pad7;
    u32 elemNum;
    Elem* elems;
    void* timeline;
    Owner* owner;
    Func* enter;
    Func* execute;
    ExitFunc* exit;

    void callExit(s8 s);
    void callEnter();
    void changeState(s8 s);
    void update();
    void setState(s32 s) {
        void* tl = timeline;
        s8 old = current;
        current = s;
        count = Cnt(0);
        next = old;
        if (tl) {
            u32 buf[2];
            void* pt = buf;
            Elem* e = elemAt(current);
            e->e2();
            func_0010BEB4(timeline, *new (pt) SafeString_006F5980(e->m4));
        }
    }
    Elem* elemAt(s32 i) {
        if ((u32)i >= elemNum) return elems;
        return &elems[i];
    }
};

template <class Owner> void StateMgr<Owner>::callExit(s8 s) {
    if (current != -1) {
        if (exit[current] != 0) (owner->*exit[current])(s);
    }
}

template <class Owner> void StateMgr<Owner>::callEnter() {
    if (enter[current] != 0) (owner->*enter[current])();
}

template <class Owner> void StateMgr<Owner>::changeState(s8 s) {
    callExit(s);
    setState(s);
    callEnter();
}


extern "C" void func_00352210(void*, s32, float);
template <class Owner> void StateMgr<Owner>::update() {
    (owner->*execute[current])();
    u32 n = ++count.v;
    if (timeline) func_00352210(timeline, 1, (float)n);
}
struct Z;
struct G { char pad[0x34]; u32 f34; char pad38[0x3d800 + 0x394 - 0x38]; u32 f3db94; };
extern G* data_00706E20;
inline float minf(float a, float b) { if (a > b) return b; return a; }
struct Z {
    char pad0[0x2e0];
    StateMgr<Z> sm;
    char pad304[0x3f8 - 0x304];
    float f3f8;
    void g16E7AC();
    void g16E820();
    void g16E834();
};
inline void capf(float& v, float hi) { if (v > hi) v = hi; }
void Z::g16E7AC() {
    G* g = data_00706E20;
    if (g->f34 != 0) return;
    if (g->f3db94 != 0) return;
    float v = f3f8 + 0.05f;
    capf(v, 1.0f);
    f3f8 = v;
    if (v < 1.0f) return;
    sm.changeState(2);
}
void Z::g16E820() {
    sm.changeState(0);
}
void Z::g16E834() {
    float v = f3f8 - 0.05f;
    if (v < 0.0f) v = 0.0f;
    f3f8 = v;
    if (v <= 0.0f) sm.changeState(4);
}
