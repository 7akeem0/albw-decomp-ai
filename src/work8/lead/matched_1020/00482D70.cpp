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




struct Owner66EEEC;
struct Owner66EEEC {
    char pad00[0x74];
    StateMgr<Owner66EEEC> states;
    char control[0xdc - 0x98];
    u8 levels[4];
    void* preset;
    float baseline;
    unsigned short scale;
    unsigned short counter;
    u8 active;
};
extern "C" void func_00483614(Owner66EEEC* owner)
{
    float fraction = (owner->scale - owner->baseline) * (1.0f / 120.0f);
    for (s32 i = 0; i < 4; ++i) {
        if (fraction <= 0.2f)
            owner->levels[i] = 0;
        else if (fraction <= 0.5f)
            owner->levels[i] = 1;
        else
            owner->levels[i] = 2;
        fraction *= 0.1f;
    }
}

extern char data_00713AF8[];
extern char data_00713B00[];

void func_00483708(Owner66EEEC* owner)
{
    owner->states.changeState(1);
}

void func_004836E8(Owner66EEEC* owner)
{
    owner->counter = 120;
    owner->active = 1;
    owner->states.changeState(1);
}

void func_00482B8C(Owner66EEEC* owner, float scale)
{
    owner->scale = static_cast<unsigned short>(owner->scale * scale);
    func_00483614(owner);
    owner->preset = scale < 3.0f ? data_00713AF8 : data_00713B00;
    owner->states.changeState(3);
}
extern "C" bool func_00483084(Owner66EEEC*);
extern "C" bool func_00532BA0(void*);
extern "C" void func_00482D70(Owner66EEEC* o) { if (func_00483084(o) && func_00532BA0(o->control)) o->states.changeState(2); }
