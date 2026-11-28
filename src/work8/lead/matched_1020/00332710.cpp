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
struct Blk { char pad[0x7c]; void* p7c; char pad80[0xbd - 0x80]; u8 b; bool ready() const { return b != 0; } void clear() { b = 0; } };
extern "C" {
void func_004CF478(void*, s32, s32);
void func_002E01FC(X*);
void func_00332B3C(X*);
bool func_00588BF0(X*, s32);
}
struct X {
    char pad00[0x2e];
    u16 w2e;
    u16 w30;
    char pad32[0x48 - 0x32];
    float f48;
    char pad4c[0x400 - 0x4c];
    Blk blk;
    StateMgr<X> sm;
    char pad4e4[0x50c - 0x4e4];
    void* p50c;
    void* p510;
    char pad514[2];
    u8 b516;
    u8 b517;
    void g003324CC();
    void g003322EC();
    void g003327FC();
    void g00332710();
};
void X::g003327FC() {
    if (!b516) {
        if ((s32)f48 == 1 || (s32)f48 == 3) sm.changeState(5);
    }
}
void X::g00332710() {
    func_004CF478(blk.p7c, 0, 0);
    func_002E01FC(this);
    if (!b517) {
        if ((s32)f48 == 2 || (s32)f48 == 3) sm.changeState(1);
    }
}

void X::g003324CC() {
    Blk* bp = &blk;
    if (!b516) {
        u8 k = (u8)w2e;
        if (k == 1 || k == 3 || k == 4 || k == 6) {
            if (bp->ready()) {
                sm.changeState(6);
                func_00332B3C(this);
                b516 = 1;
                blk.b = 0;
            }
            return;
        }
    }
    if (p50c) {
        if (bp->ready()) {
            sm.changeState(6);
            b516 = 1;
            blk.b = 0;
        }
    } else if (func_00588BF0(this, 1)) {
        sm.changeState(6);
    }
}
void X::g003322EC() {
    if (!b517) {
        u8 k = (u8)w2e;
        if (k == 2 || k == 3 || k == 5 || k == 6) {
            if (blk.ready()) {
                sm.changeState(2);
                func_00332B3C(this);
                blk.clear();
                b517 = 1;
            }
            return;
        }
    }
    if (p510) {
        if (blk.ready()) {
            sm.changeState(2);
            blk.clear();
            b517 = 1;
        }
    } else if (w30) {
        if (!func_00588BF0(this, 1)) sm.changeState(2);
    } else {
        if (func_00588BF0(this, 0)) sm.changeState(2);
    }
}
