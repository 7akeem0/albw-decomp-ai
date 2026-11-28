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
struct Inp;
struct Gl { char pad[0x18]; struct Sub* sub; };
struct Sub { char pad[0x10c]; s32 f10c; };
struct Gp { Gl* g; };
extern Gp* data_00708998;
extern Inp* data_0070B728;
extern "C" bool func_00584B94(Inp*, s32);
extern "C" void func_004CDF40(Inp*, s32, s32);
struct B { char pad8[8]; float f8; char pad_c[4]; float f10; float f14; char pad18[4]; u8 b1c; };
struct A { char pad0[0xc]; u32 num; char pad10[4]; B* data; B* at(s32 i) { if ((u32)i >= num) return data; return &data[i]; } };
struct X {
    char pad0[0x498];
    StateMgr<X> sm;
    char pad4bc[0x4bc - 0x4bc];
    A* a4bc; A* a4c0; A* a4c4; A* a4c8;
    char pad4cc[0x4d4 - 0x4cc];
    u8 dir;
    char pad4d5[0x4e9 - 0x4d5];
    u8 b4e9;
    void g3035D4();
    void g302D8C();
    void fin(A* a, s32 id);
};
inline void X::fin(A* a, s32 id) {
    a->at(0)->f10 = 1.0f;
    B* b = a->at(0);
    if (b->b1c == 0 && b->f8 == b->f14) {
        func_004CDF40(data_0070B728, id, 1);
        sm.changeState(2);
    }
}
void X::g302D8C() {
    if (data_00708998->g->sub && data_00708998->g->sub->f10c >= 0) return;
    switch (dir) {
    case 0: fin(a4bc, 0x2c7); break;
    case 1: fin(a4c0, 0x2c9); break;
    case 2: fin(a4c4, 0x2cb); break;
    case 3: fin(a4c8, 0x2cd); break;
    }
}
void X::g3035D4() {
    if (func_00584B94(data_0070B728, 0x2c6) && !func_00584B94(data_0070B728, 0x2c7)) {
        b4e9 = 1; dir = 0; sm.changeState(1);
    } else if (func_00584B94(data_0070B728, 0x2c8) && !func_00584B94(data_0070B728, 0x2c9)) {
        b4e9 = 1; dir = 1; sm.changeState(1);
    } else if (func_00584B94(data_0070B728, 0x2ca) && !func_00584B94(data_0070B728, 0x2cb)) {
        b4e9 = 1; dir = 2; sm.changeState(1);
    } else if (func_00584B94(data_0070B728, 0x2cc) && !func_00584B94(data_0070B728, 0x2cd)) {
        b4e9 = 1; dir = 3; sm.changeState(1);
    }
}
