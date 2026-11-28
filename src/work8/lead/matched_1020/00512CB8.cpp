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
extern void* data_0070FB60;
extern "C" void* func_00556E7C(void*, u32);
extern "C" void func_00115C54(void*, void*, void*);
struct V3 { float x, y, z; };
struct B { char pad8[8]; float f8; char pad_c[4]; float f10; float f14; char pad18[4]; u8 b1c; };
struct A { char pad0[0xc]; u32 num; char pad10[4]; B* data; };
struct PositionTarget;
struct RequestOptions { float delay; void* resource; };
struct X {
    char pad0[0x3d0];
    V3 v3d0;
    V3 v3dc;
    char pad3e8[0x48c - 0x3e8];
    StateMgr<X> sm;
    A* a4b0;
    char pad4b4[0x4cc - 0x4b4];
    PositionTarget* collisionTarget;
    char pad4d0[4];
    V3 collisionPosition;
    char pad4e0[0x548 - 0x4e0];
    u8 b548;
    void func_00512CB8();
    void g513848();
    void g512F80();
    void g513400();
    void g513148();
    void g512C0C();
};
void X::g513148() {
    if (sm.current != 1) return;
    u8 v = b548;
    if (v == 3 || v == 6 || v == 7) sm.changeState(4);
    else if (v == 8) sm.changeState(12);
}
void X::g512C0C() {
    func_00115C54(&v3d0, &v3d0, &v3dc);
    v3dc.x = v3dc.x - v3dc.x * 0.045f;
    v3dc.z = v3dc.z - v3dc.z * 0.045f;
    B* b = a4b0->data;
    if (b->b1c == 0) {
        if (b->f10 >= 0.0f) {
            if (b->f8 == b->f14) sm.changeState(5);
        } else if (!(b->f8 > 0.0f)) sm.changeState(5);
    }
}
void X::g513848() { if (!func_00556E7C(data_0070FB60, 0xaa)) sm.changeState(1); }
void X::g512F80() { if (sm.current != 1) return; sm.changeState(2); }
void X::g513400() { if (sm.count.v == 60) sm.changeState(4); }

extern "C" bool func_0014E2A0(X*, PositionTarget*, const V3*, unsigned, RequestOptions);
extern "C" void func_001507D8(X*, const SafeString_006F5980&, int);

void X::func_00512CB8() {
    RequestOptions options = {0.0f, 0};
    if (func_0014E2A0(this, collisionTarget, &collisionPosition, 256, options)) {
        sm.changeState(10);
    } else {
        func_001507D8(this, SafeString_006F5980("SE_KinSta_CHIRP_IN_WATER"), 0);
    }
}
