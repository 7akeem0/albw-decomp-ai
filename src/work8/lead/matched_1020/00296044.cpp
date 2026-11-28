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
struct P;
struct Interp;
struct Q { char pad[0x18]; s8 m18; };
extern Q* data_00709DF8;
extern void* data_0070FB60;
extern "C" {
bool func_005568B0(void*);
bool func_0053F090(void*);
void func_0010C7F8(Interp*, s32, float);
}
struct P {
    char pad00[0xc4];
    StateMgr<P> sm;
    char pad0e8[0x178 - 0xe8];
    u32 count;
    char pad17c[4];
    Interp** items;
    char pad184[0x1a5 - 0x184];
    u8 b1a5;
    Interp* itemAt(u32 i) { return i < count ? items[i] : 0; }
    void k00296044();
    void k002963D0();
};
void P::k00296044() {
    if ((u8)sm.current != 1) return;
    Q* q = data_00709DF8;
    if (q) {
        s8 t = q->m18;
        if (t != 7 && t != 0x25) {
            b1a5 = 1;
            return;
        }
    }
    sm.changeState(0);
}
void P::k002963D0() {
    if (func_005568B0(data_0070FB60)) return;
    if (!func_0053F090(data_0070FB60)) return;
    func_0010C7F8(count > 1 ? items[1] : 0, 15, 0.0f);
    sm.changeState(2);
}
