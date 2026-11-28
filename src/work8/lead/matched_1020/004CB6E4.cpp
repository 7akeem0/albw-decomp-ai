typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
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

    void callExit(s32 s);
    void callEnter();
    void func_0066A284(s32 s);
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

template <class Owner> void StateMgr<Owner>::callExit(s32 s) {
    if (current != -1) {
        if (exit[current] != 0) (owner->*exit[current])(s);
    }
}

template <class Owner> void StateMgr<Owner>::callEnter() {
    if (enter[current] != 0) (owner->*enter[current])();
}

template <class Owner> void StateMgr<Owner>::func_0066A284(s32 s) {
    callExit(s);
    setState(s);
    callEnter();
}



struct Ow;
struct V3 { float x, y, z; void set(const V3& o) { x = o.x; y = o.y; z = o.z; } };
struct P { char pad[0x3d0]; V3 v; };
extern "C" {
P* func_004CADD8(Ow*, u32);
}
struct Ow {
    char pad0[0x8bc];
    StateMgr<Ow> sm;
    char pad8e0[0x8e8 - 0x8e0];
    V3 m8e8;
    char pad8f4[0x918 - 0x8f4];
    struct Timer { u32 count, limit; float rate; void start(u32 n,u32 now=0) { limit=n; rate=n ? 1.0f/n : 0.0f; count=now; } } timer;
    char pad924[8];
    u32 m92c;
    char pad930[4];
    u32 m934;
    u8 flagA, flagB;
};
template void StateMgr<Ow>::func_0066A284(int);
extern "C" void func_004CB6E4(Ow* a) {
    a->m934 = a->sm.next;
    a->timer.start(0);
    P* p = func_004CADD8(a, a->m92c);
    if (p) {
        a->m8e8.set(p->v);
        a->flagA = 0;
        a->flagB = 0;
    } else a->sm.func_0066A284(a->m934);
}
