// Real StateMgr (matched body of 0x006563C8 StateMgr::changeState), in-class inline so each user instantiates it.
typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

inline void* operator new(unsigned int, void* p) { return p; }

struct SafeStr_vt006F5980 {
    virtual ~SafeStr_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeStr_vt006F5980(const char* v) : text(v) {}
};

struct Elem {
    virtual void e0();
    virtual void e1();
    virtual void e2();
    const char* m4;
    u8 pad[0x24 - 0x8];
};

extern "C" void func_0010BEB4(void*, const SafeStr_vt006F5980&);

struct Timeline_352210 { void func_00352210(bool, float); };

struct Cnt {
    u32 v;
    Cnt(u32 x) : v(x) {}
};

template<class Owner> struct StateMgr {
    typedef void (Owner::*Func)();
    typedef void (Owner::*ExitFunc)(s32);
    Cnt count;
    s8 current;
    s8 next;
    u8 stateCount;
    u8 pad7;
    u32 elemNum;
    Elem* elems;
    Timeline_352210* timeline;
    Owner* owner;
    Func* enter;
    Func* execute;
    ExitFunc* exit;

    void callExit(s8 s) {
        if (current != -1) {
            if (exit[current] != 0) (owner->*exit[current])(s);
        }
    }
    void callEnter() {
        if (enter[current] != 0) (owner->*enter[current])();
    }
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
            func_0010BEB4(timeline, *new (pt) SafeStr_vt006F5980(e->m4));
        }
    }
    Elem* elemAt(s32 i) {
        if ((u32)i >= elemNum) return elems;
        return &elems[i];
    }
    void update() {
        (owner->*execute[current])();
        ++count.v;
        if (timeline) timeline->func_00352210(true, (float)count.v);
    }
    void changeState(s8 s);
};

template<class Owner> void StateMgr<Owner>::changeState(s8 s) {
    callExit(s);
    setState(s);
    callEnter();
}
