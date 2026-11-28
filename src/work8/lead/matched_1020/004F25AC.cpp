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
struct N;
struct Flag { char pad[4]; u8 b4; };
extern "C" {
bool func_0058A8F0(N*);
bool func_00521060(N*);
bool func_00589F28(N*, float);
}
struct N {
    char pad00[0x2e];
    u16 w2e;
    char pad30[0x3d4 - 0x30];
    float f3d4;
    char pad3d8[0x4f0 - 0x3d8];
    float f4f0;
    char pad4f4[4];
    float f4f8;
    char pad4fc[0x508 - 0x4fc];
    s16 s508;
    char pad50a[0x510 - 0x50a];
    Flag* flag;
    char pad514[0x8d4 - 0x514];
    StateMgr<N> sm;
    char pad8f8[0x910 - 0x8f8];
    float f910;
    char pad914[0x91b - 0x914];
    u8 b91b;
    u8 active;
    void k004F23B0();
    void k004F25AC();
    void k004F3BF0();
    void k004F2A04();
};
void N::k004F3BF0() {
    s32 rem = 45 - (s32)sm.count.v;
    float d = (float)(rem > 1 ? rem : 1);
    float f = f4f0;
    f4f0 = f + (0.3f - f) * (1.0f / d);
    f4f8 = f4f0;
    if (rem == 0) sm.changeState(8);
}
void N::k004F2A04() {
    if (flag->b4 == 0) {
        if (s508 <= 0) {
            sm.changeState(8);
            return;
        }
        if (!(f910 > f3d4) && func_00521060(this)) {
            sm.changeState(3);
            return;
        }
        b91b = (w2e == 2) || !func_00589F28(this, 0.0f);
        sm.changeState(4);
    }
}
void N::k004F23B0() { if (active) sm.changeState(6); }
void N::k004F25AC() { if (func_0058A8F0(this)) sm.changeState(2); }
