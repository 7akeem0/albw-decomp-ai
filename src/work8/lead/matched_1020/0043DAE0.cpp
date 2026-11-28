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
struct Ac;
struct Gs { char pad[0x338]; s32 w338; };
extern Gs* data_007142C8;
struct Part {
    char pad00[8];
    s32 w8;
    char padc[0x20 - 0xc];
    u16 h20;
    char pad22[0x32 - 0x22];
    u16 h32;
    char pad34[0x3d - 0x34];
    u8 b3d;
    char pad3e[0x60 - 0x3e];
    u16 h60;
};
struct Link { char pad[0x70]; u8 b70; };
struct Hook {
    virtual void h0();
};
struct Dev {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void set(s32, s32, u32);
};
extern "C" {
void func_001788DC(Part*, void*);
bool func_00532C78(void*);
}
struct Ac {
    char pad00[0x1c];
    Link* p1c;
    char pad20[0x74 - 0x20];
    StateMgr<Ac> s74;
    StateMgr<Ac> s98;
    char padbc[0xd4 - 0xbc];
    char d4[0xe4 - 0xd4];
    Part* p0e4;
    Dev* p0e8;
    char pad0ec[0x170 - 0xec];
    s32 w170;
    char pad174[0x178 - 0x174];
    struct Tri { void* a; void* b; Hook* c; Hook* d; u8 mode; } t;
    void k0043C134();
    void k0043C408();
    void k0043C684();
    void k0043DAE0();
    void k0043E258();
    void k0043E268();
};
void Ac::k0043C134() {
    if (p0e4 && p0e8) {
        s32 v = data_007142C8->w338;
        if (w170 != v) {
            w170 = v;
            p0e4->h60 = v;
            func_001788DC(p0e4, d4);
            Part* q = p0e4;
            Dev* dev = p0e8;
            q->h32 = 0;
            q->b3d = 0;
            dev->set(p0e4->w8, 0, p0e4->h20 >> 1);
            p1c->b70 |= 2;
        }
    }
    Tri* tp = &t;
    switch (t.mode) {
    case 1:
        if (!tp->a || !func_00532C78(tp->a)) {
            tp->mode = 2;
            if (tp->c) tp->c->h0();
        }
        break;
    case 3:
        if (!tp->b || !func_00532C78(tp->b)) {
            tp->mode = 0;
            if (tp->d) tp->d->h0();
        }
        break;
    }
    s74.update();
}
void Ac::k0043C408() { s98.update(); }
void Ac::k0043C684() { s98.update(); }
void Ac::k0043DAE0() { s98.update(); }
void Ac::k0043E258() { s98.update(); }
void Ac::k0043E268() { s98.update(); }
