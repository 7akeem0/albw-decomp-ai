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
struct Rec340 { u8 pad[0x24]; u32 values[76]; };
struct RecData { Rec340* data; };
struct Obj { char pad[0x20]; RecData* buf; };
struct Color { u8 r, g, b, a; };
extern "C" u32* func_00584CA8(Obj*, u32, u32);
extern "C" void func_004CF5DC(Obj*, u32, u32, const Color*);
struct X {
    char pad[0x530];
    Obj* o;
    char pad534[0x568 - 0x534];
    StateMgr<X> sm568;
    u32 idx;
    s32 cnt;
    s32 max;
    float rate;
    void setAlpha(u8 a) {
        u32 v = *func_00584CA8(o, idx, 0);
        Color c = *(Color*)&v;
        c.a = a;
        func_004CF5DC(o, idx, 0, &c);
    }
    void h002C4378();
    void h002C43F8();
    void h002C44C4(s32 m);
    void h002C43B8();
};
void X::h002C4378() { setAlpha(0); }
void X::h002C43B8() { setAlpha(0xff); }
void X::h002C43F8() {
    if (cnt >= max) {
        sm568.changeState(2);
        return;
    }
    s32 c = cnt++;
    float t = rate * (float)c;
    float u = 1.0f - t;
    setAlpha((u32)(u * 255.0f));
}
void X::h002C44C4(s32 m) {
    max = m;
    sm568.changeState(1);
}

extern "C" void func_00588C14(void*, s32, s32);
struct Y {
    char pad[0x40c];
    u8 mode;
    char pad40d[0x42c - 0x40d];
    Obj* o;
    char pad430[0x44c - 0x430];
    u32 idx;
    void k001C4388(u8 m);
};
void Y::k001C4388(u8 m) {
    mode = m;
    Color c = *(Color*)func_00584CA8(o, idx, 3);
    switch (mode) {
    case 1:
        func_00588C14(this, 0, 1);
        c.a = 0xff;
        break;
    case 0:
        func_00588C14(this, 0, 0);
        c.a = 0;
        break;
    }
    func_004CF5DC(o, idx, 3, &c);
}
struct Z {
    char pad[0x418];
    u8 mode;
    char pad419[0x41c - 0x419];
    Obj* o;
    char pad420[0x43c - 0x420];
    u32 idx;
    void k0027E7E4(u8 m);
};
void Z::k0027E7E4(u8 m) {
    Color c = *(Color*)func_00584CA8(o, idx, 3);
    mode = m;
    switch (mode) {
    case 1:
        func_00588C14(this, 0, 1);
        c.a = 0;
        break;
    case 0:
        func_00588C14(this, 0, 0);
        c.a = 0xff;
        break;
    }
    func_004CF5DC(o, idx, 3, &c);
}
