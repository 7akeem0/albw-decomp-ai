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



struct Owner65A840;
struct Target65A840 {
    char pad00[0x61];
    u8 moving;
};
struct Timer65A840 {
    u32 elapsed;
    u32 limit;
};
struct Owner65A840 {
    char pad00[0x3e0];
    float speed;
    char pad3E4[0x8bc - 0x3e4];
    StateMgr<Owner65A840> states;
    char pad8E0[4];
    Target65A840* target;
    Timer65A840 timer;
    char pad8F0[0x928 - 0x8f0];
    float threshold;

};
extern "C" float func_004F898C();
extern "C" void func_004F8964(float*, bool, float);
extern "C" void func_001A786C(Owner65A840*, s32);
extern "C" bool func_0058A8F0(Owner65A840*);

void func_001A7090(Owner65A840* owner)
{
    func_004F8964(&owner->speed, true, func_004F898C());
    if (func_0058A8F0(owner))
        owner->states.changeState(5);
}

void func_001A82B0(Owner65A840* owner)
{
    func_004F8964(&owner->speed, true, func_004F898C());
    Timer65A840 timer = owner->timer;
    if (timer.elapsed < timer.limit)
        owner->timer.elapsed = timer.elapsed + 1;
    else
        owner->states.changeState(1);
}

void func_001A701C(Owner65A840* owner)
{
    func_004F8964(&owner->speed, true, func_004F898C());
    func_001A786C(owner, 1);
    if (owner->threshold == 0.0f) {
        Target65A840* target = owner->target;
        target->moving = 0;
    }
    if (func_0058A8F0(owner))
        owner->states.changeState(0);
}
