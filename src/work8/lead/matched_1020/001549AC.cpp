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
struct Q;
struct Tgt { char pad[0x158]; float f158; };
extern "C" {
bool func_0058A8F0(Q*);
bool func_00588BF0(Q*, s32);
}
struct Q {
    char pad00[0x40c];
    Tgt* p40c;
    char pad410[0x8bc - 0x410];
    StateMgr<Q> sm;
    char pad8e0[0x91c - 0x8e0];
    struct Timer {
        u32 cur;
        u32 max;
        float rate;
        float tick() {
            float r = 1.0f;
            if (cur < max) {
                cur++;
                if (max == 0 || cur == 0) r = 0.0f;
                else if (cur < max) r = (float)cur * rate;
            }
            return r;
        }
    } timer;
    void k00154918();
    void k001549AC();
    void k001549D4();
    void k001550CC();
};
void Q::k00154918() {
    if (p40c) p40c->f158 = timer.tick();
    if (func_0058A8F0(this)) sm.changeState(2);
}
void Q::k001549AC() { if (func_0058A8F0(this)) sm.changeState(3); }
void Q::k001549D4() { if (func_0058A8F0(this)) sm.changeState(5); }
void Q::k001550CC() { if (func_00588BF0(this, 0)) sm.changeState(1); }
