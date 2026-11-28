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
struct X;
extern "C" {
void func_004FB064(X*);
void func_004FB0D8(X*, float*);
s32 func_00521040(X*);
bool func_00521060(X*);
}
inline float maxf(float a, float b) { if (a > b) return a; return b; }
struct P510 { char pad[4]; u8 b4; };
struct X {
    char pad0[0x3a0];
    s32 a3a0;
    char pad3a4[0x3e0 - 0x3a4];
    float f3e0;
    char pad3e4[0x4f0 - 0x3e4];
    float f4f0;
    char pad4f4[0x508 - 0x4f4];
    short w508;
    char pad50a[0x510 - 0x50a];
    P510* p510;
    char pad514[0x8bc - 0x514];
    StateMgr<X> sm;
    s32 a8e0;
    char pad8e4[0x8f8 - 0x8e4];
    s32 a8f8;
    void g12B608();
    void g12B6D4();
    void g12B71C();
};
void X::g12B608() {
    func_004FB064(this);
    if (p510->b4) {
        float v = f3e0 - 0.02f;
        f3e0 = maxf(-0.2f, v);
        func_004FB0D8(this, &f3e0);
        return;
    }
    f4f0 = 1.0f;
    if (w508 <= 0) { sm.changeState(6); return; }
    if (a3a0 == a8e0) { sm.changeState(2); return; }
    a8f8 = func_00521040(this);
    sm.changeState(0);
}
void X::g12B6D4() {
    func_004FB064(this);
    f3e0 = f3e0 - 0.01f;
    func_004FB0D8(this, &f3e0);
    if ((s32)sm.count.v >= 150) sm.changeState(3);
}
void X::g12B71C() {
    func_004FB064(this);
    f3e0 = f3e0 - 0.01f;
    func_004FB0D8(this, &f3e0);
    if ((s32)sm.count.v >= 45 && func_00521060(this)) sm.changeState(4);
}
