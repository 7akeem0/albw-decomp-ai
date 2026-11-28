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
struct BF16 { u16 v; BF16() {} BF16(u16 n) : v(n) {} void set(u16 n) { *this = BF16(v | n); } void reset(u16 n) { *this = BF16(v & ~n); } };
struct Fl { char pad[0x16]; BF16 fl; BF16& flags() { return fl; } u16 h16() const { return fl.v; } };
struct Ctrl231 { s16 kind, index; u32 frame; void* owner; void init(void*, s16, s16); };
void Ctrl231::init(void* p, s16 i, s16 k) { owner = p; index = i; kind = k; }
struct Q;
extern "C" void func_00232468(Q*);
extern "C" bool func_00532BA0(void*);
struct Q {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    char pad4[0x10];
    Fl* p14;
    char pad18[4];
    void* f1c;
    StateMgr<Q> sm;
    char pad44[4];
    Ctrl231 ctl;
    char pad54[0x60 - 0x54];
    char sub60[4];
    char pad64[0x144 - 0x64];
    u8 b144;
    void g3B5FF8();
    void g3B609C();
    void g3B60B8();
    void g3B633C();
};
void Q::g3B609C() {
    func_00232468(this);
    sm.changeState(0);
}
void Q::g3B60B8() {
    if (func_00532BA0(sub60)) sm.changeState(2);
}
void Q::g3B633C() {
    ctl.init(f1c, 2, 2);
    b144 = 0;
    p14->flags().reset(2);
    sm.changeState(1);
}
void Q::g3B5FF8() {
    u16 fl = p14->h16();
    u8 st = b144;
    if (st == 0) {
        if (fl & 4) { v20(); return; }
        if (fl & 2) v18();
    } else if (st == 1) {
        if (fl & 2) {
            if (fl & 4) v20();
        } else v19();
    } else if (!(fl & 4)) {
        ctl.init(f1c, 4, 0);
        b144 = 1;
        sm.changeState(1);
    }
}
