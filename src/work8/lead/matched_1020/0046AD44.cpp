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
struct Cls;
struct Ent { char pad[0x35]; u8 m35; char pad2[0x38 - 0x36]; };
struct Mgr {
    char pad[8];
    u32 num;
    Ent* arr;
    Ent* at(u32 i) { return i < num ? arr + i : arr; }
};
extern void* data_0070B850;
extern void* data_0070FB60;
extern "C" {
void func_00232468(Cls*);
void func_00166C00(void*, u32);
void func_00361494(void*);
void func_00231448(void*);
s32 func_00532C78(void*);
}
struct Cls {
    char pad0[0x1c];
    Mgr* m1c;
    char pad20[0x74 - 0x20];
    char ctrl[2];
    s16 idx;
    char pad78[0x98 - 0x78];
    StateMgr<Cls> sm;
    char padbc[0xc4 - 0xbc];
    u8 c4;
    u8 active;
    void g46AB0C();
    void g46C0C8();
    void g46AA40();
    void g46AD44();
    void g46AD98();
    void g46AF74();
    void g46AFC8();
    void g46B570();
};
void Cls::g46AB0C() { func_00232468(this); active = 1; func_00166C00(data_0070B850, 1); sm.changeState(0); }
void Cls::g46C0C8() { if (sm.count.v > 10) { func_00361494(data_0070FB60); sm.changeState(1); } }
void Cls::g46AA40() {
    s16 i = idx;
    Mgr* m = m1c;
    if (i >= 0) { if (m->at((u32)i)->m35 != 0) return; }
    func_00231448(ctrl);
    sm.changeState(2);
}
void Cls::g46AD44() {
    s16 i = idx;
    Mgr* m = m1c;
    if (i >= 0) { if (m->at((u32)i)->m35 != 0) return; }
    func_00231448(ctrl);
    sm.changeState(8);
}
void Cls::g46AD98() { if (func_00532C78(ctrl) == 0) sm.changeState(12); }
void Cls::g46AF74() {
    s16 i = idx;
    Mgr* m = m1c;
    if (i >= 0) { if (m->at((u32)i)->m35 != 0) return; }
    c4 |= 1;
    sm.changeState(5);
}
void Cls::g46AFC8() {
    s16 i = idx;
    Mgr* m = m1c;
    if (i >= 0) { if (m->at((u32)i)->m35 != 0) return; }
    sm.changeState(10);
}
void Cls::g46B570() {
    s16 i = idx;
    Mgr* m = m1c;
    if (i >= 0) { if (m->at((u32)i)->m35 != 0) return; }
    sm.changeState(1);
}
