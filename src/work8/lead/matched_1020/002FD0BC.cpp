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
struct Y;
struct V3 { float x, y, z; void set(float a, float b, float c) { x = a; y = b; z = c; } };
struct Gd { char pad[0x2a0]; V3 pos; };
extern Gd bss_00794BB8;
struct Gs { char pad[0x3d800 + 0x3bc]; char tab; };
extern Gs* data_00706E20;
struct Obj { char pad[4]; V3 v; };
extern "C" void func_004356B4(Obj*);
extern "C" Y* func_0052FBA0(void*, u32);
extern "C" bool func_003368D4(void*);
struct Y {
    char pad0[0x368];
    V3 v368;
    char pad374[0x3d0 - 0x374];
    V3 v3d0;
    char pad3dc[0x3e8 - 0x3dc];
    s32 a3e8;
    char pad3ec[0x424 - 0x3ec];
    Obj* o424;
    char pad428[0x49c - 0x428];
    StateMgr<Y> sm;
    char pad4c0[4];
    u32 p4c4;
    void g319628(s32 a);
    void g3194BC();
};
void Y::g319628(s32 a) {
    float y = bss_00794BB8.pos.y + 6.8f;
    float x = bss_00794BB8.pos.x;
    float z = bss_00794BB8.pos.z;
    a3e8 = a;
    v368.set(x, y, z);
    v3d0.set(x, y, z);
    o424->v.set(x, y + 11.2f, z);
    func_004356B4(o424);
    sm.changeState(1);
}
void Y::g3194BC() {
    if (data_00706E20) {
        void* h = func_0052FBA0(&data_00706E20->tab, p4c4);
        if (h && func_003368D4(h)) sm.changeState(4);
    }
}

extern "C" void func_00230A08(struct Z*);
struct Z { char pad[0x2dc]; u32 m2dc; void g2FD0BC(); };
void Z::g2FD0BC() {
    func_00230A08(this);
    Gs* g = data_00706E20;
    if (g) {
        Y* a = func_0052FBA0(&g->tab, m2dc);
        if (a) a->sm.changeState(5);
    }
}
