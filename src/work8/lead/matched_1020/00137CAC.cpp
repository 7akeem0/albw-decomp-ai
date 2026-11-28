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
struct J;
struct Fl { char pad[0x10]; float f10; };
struct Ch { char pad[0x14]; Fl* p14; };
struct Counter { u32 count; u32 max; };
extern "C" bool func_00588BF0(J*, s32);
struct J {
    char pad00[0x36];
    u16 h36;
    char pad38[0x400 - 0x38];
    struct Big {
        char pad0[0xc];
        StateMgr<J> sm;
        char pad30[0x34 - 0x30];
        Ch* p434;
        char pad38[4];
        Counter timer;
        char pad44[0x48 - 0x44];
        u8 b48;
    } big;
    void k00137EB0();
    void k00137D78();
    void k00137CAC();
    void k00137F54();
};
void J::k00137CAC() {
    Counter c = big.timer;
    if (c.count < c.max) {
        big.timer.count = c.count + 1;
        return;
    }
    big.sm.changeState(0);
}
void J::k00137F54() {
    Counter c = big.timer;
    if (c.count < c.max) {
        big.timer.count = c.count + 1;
        return;
    }
    big.sm.changeState(2);
}
void J::k00137EB0() {
    float k = 0.006f;
    float z = 0.0f;
    Fl* p = big.p434->p14;
    float f = p->f10 - k;
    if (f < z) f = z;
    p->f10 = f;
    Big* bp = &big;
    if (!h36 || (big.b48 == 0 && func_00588BF0(this, 0)) || (bp->b48 == 1 && !func_00588BF0(this, 0)))
        big.sm.changeState(1);
}
void J::k00137D78() {
    float k = 0.0072f;
    Fl* p = big.p434->p14;
    float f = p->f10 + k;
    if (f > 1.0f) f = 1.0f;
    p->f10 = f;
    if (h36) {
        Big* bp = &big;
        if (big.b48 == 0 && func_00588BF0(this, 0)) return;
        if (bp->b48 == 1 && !func_00588BF0(this, 0)) return;
        big.sm.changeState(3);
    }
}
