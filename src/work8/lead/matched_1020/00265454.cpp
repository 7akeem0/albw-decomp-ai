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
void func_0051D2F4(s32*, s32, float, s32, s32);
void func_002654A4(X*);
bool func_0058A8F0(X*);
float func_0058AA40(X*);
float func_0026579C(X*, float, float, float, float, float);
float func_00265734(X*, float, float, float, float, float);
}
inline float approach(float c, float t, float s) {
    float d = t - c;
    float r = t;
    if (d > s) r = c + s;
    else if (d < -s) r = c - s;
    return r;
}
struct P510 { char pad[4]; u8 b4; };
struct X {
    char pad0[0x3e8];
    s32 a3e8;
    char pad3ec[0x508 - 0x3ec];
    short w508;
    char pad50a[0x510 - 0x50a];
    P510* p510;
    char pad514[0x574 - 0x514];
    float f574;
    char pad578[0x904 - 0x578];
    s32 ang;
    char pad908[0x90c - 0x908];
    u8 b90C;
    char pad90d[0x918 - 0x90d];
    StateMgr<X> sm;
    void g265214();
    void g26567C();
    void g265454();
};
void X::g265214() {
    func_0051D2F4(&ang, 0, 0.3f, 0x2d82d82, 0x7fffffff);
    if (func_0058A8F0(this)) { sm.changeState(0); return; }
    float v = func_0058AA40(this);
    float k = 1.4f;
    float r = 0.5f;
    if (v > 67.0f) {
        if (v <= 77.0f) r = func_0026579C(this, k, 0.5f, v, 67.0f, 77.0f);
        else if (v <= 87.0f) r = func_00265734(this, k, 0.5f, v, 77.0f, 87.0f);
    }
    f574 = r;
}
void X::g26567C() {
    func_0051D2F4(&ang, a3e8, 0.3f, 0x2d82d82, 0x7fffffff);
    if (!p510->b4) {
        if (w508 <= 0) sm.changeState(6); else sm.changeState(3);
        return;
    }
    float c = f574;
    if (c != 0.5f) f574 = approach(c, 0.5f, 1.0f);
}
void X::g265454() {
    if (func_0058A8F0(this) == 0) { func_002654A4(this); return; }
    if (b90C < 0x1e) b90C = b90C + 1;
    else sm.changeState(3);
}
