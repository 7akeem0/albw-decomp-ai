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
    void changeState(s32 s);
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

template <class Owner> void StateMgr<Owner>::changeState(s32 s) {
    callExit(s);
    setState(s);
    callEnter();
}



struct Ow;
struct V3 { float x, y, z; void set(const V3& o) { x = o.x; y = o.y; z = o.z; } };
struct P { char pad[0x3d0]; V3 v; };
extern "C" {
void func_004C90E8(Ow*);
void func_004CABC0(Ow*);
bool func_004C9B74(Ow*);
P* func_004CADD8(Ow*, u32);
}
struct Ow {
    char pad0[0x8bc];
    StateMgr<Ow> sm;
    char pad8e0[0x8e8 - 0x8e0];
    V3 m8e8;
    char pad8f4[0x92c - 0x8f4];
    u32 m92c;
    char pad930[4];
    u32 m934;
    void g4CAB88();
    void g4C92BC();
    void g4CB768();
};
void Ow::g4CAB88() {
    func_004C90E8(this);
    if (sm.count.v >= 300) sm.changeState(5);
    else func_004CABC0(this);
}
void Ow::g4C92BC() {
    func_004CABC0(this);
    if (func_004C9B74(this)) sm.changeState(7);
}
void Ow::g4CB768() {
    P* p = func_004CADD8(this, m92c);
    if (p) m8e8.set(p->v);
    else sm.changeState(m934);
}
