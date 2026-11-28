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
struct Owner;
struct Sub { char pad[0x24]; u8 kind; };
struct Player {
    char pad[0x3c];
    s8 phase;
    bool busy() const { return (u32)(phase - 1) < 5; }
    bool busy6() const { return (u32)(phase - 1) <= 5; }
};
struct Dp { char pad[0x16]; u16 h16; };
struct Rt { char pad[0xe8]; struct Xs* pe8; };
extern "C" {
void func_0047B5E4(Owner*);
void func_0012E794(void*);
void func_0066BF2C(void*, u32);
void func_0047A260(Owner*, s8);
void func_0012C790(void*);
}
extern void* data_0070B800;
struct Child { u8 data[0x20]; };
struct Owner {
    virtual void v0();
    char pad4[0x14 - 4];
    Dp* p14;
    char pad18[0xcc - 0x18];
    StateMgr<Owner> stage;
    StateMgr<Owner> action;
    char pad114[0x1f4 - 0x114];
    Player* first;
    Player* second;
    char pad1fc[4];
    Child* p200;
    char pad204[0x208 - 0x204];
    Sub* child;
    char pad20c[0x298 - 0x20c];
    s32 timer;
    char pad29c[0x308 - 0x29c];
    s8 mode;
    char pad309[0x30b - 0x309];
    s8 value;
    u8 b30c;
    void g00476BA8();
    void g00477554();
    void g00477784();
    void g004788A0();
    void g00477E98();
    void g00477FAC();
    void g0047802C();
    void g00478DEC();
    void g00478E08(s32 m);
    void g00479E74();
    void g0047A4DC();
    void g0047AE54();
    void g0047AF3C();
    void g00479E24();
};
void Owner::g00476BA8() {
    if (stage.current == 2) {
        action.changeState(11);
    } else if (first->busy() || second->busy()) {
        action.changeState(11);
        stage.changeState(2);
    }
}
void Owner::g00477554() {
    if (child->kind != 4) {
        func_0047B5E4(this);
        action.changeState(0);
    }
}
void Owner::g00477784() { if (value < 0) action.changeState(14); }
void Owner::g004788A0() { func_0012E794(data_0070B800); action.changeState(16); }
void Owner::g00477E98() {
    func_0066BF2C((u8*)p200 + 0x20, 0);
    func_0047A260(this, mode);
    action.changeState(0);
}
void Owner::g00477FAC() { func_0012C790(first); func_0012C790(second); action.changeState(16); }
void Owner::g0047802C() {
    if (first->busy6()) return;
    if (second->busy6()) return;
    stage.changeState(0);
}
void Owner::g00478DEC() { b30c = 0; stage.changeState(1); }
void Owner::g00478E08(s32 m) {
    g00476BA8();
    if (stage.current == 0 || stage.current == 2) {
        stage.changeState(3);
        if (m == 1) action.changeState(12);
        else action.changeState(14);
    }
}
void Owner::g00479E74() {
    if (timer > 0) { timer--; return; }
    action.changeState(10);
}
void Owner::g0047A4DC() { if (stage.current != 3) return; action.changeState(15); }
void Owner::g0047AE54() { if (stage.current != 4) return; stage.changeState(0); }
void Owner::g0047AF3C() { if (stage.current != 0) return; stage.changeState(4); }
void Owner::g00479E24() {
    if (first->busy6()) return;
    if (second->busy6()) return;
    if (timer != 0) { timer = 0; return; }
    stage.changeState(0);
}
