typedef unsigned short u16;
typedef float f32;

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

template <class Owner, class State = s8> struct StateMgr {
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

    void callExit(State s);
    void callEnter();
    void changeState(State s);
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

template <class Owner, class State> void StateMgr<Owner, State>::callExit(State s) {
    if (current != -1) {
        if (exit[current] != 0) (owner->*exit[current])(s);
    }
}

template <class Owner, class State> void StateMgr<Owner, State>::callEnter() {
    if (enter[current] != 0) (owner->*enter[current])();
}

template <class Owner, class State> void StateMgr<Owner, State>::changeState(State s) {
    callExit(s);
    setState(s);
    callEnter();
}


struct Marker { char pad[0x44]; u8 active; void off() { active = 0; } void on() { active = 1; } };
struct Table { char pad[0x2a]; u16 soundId; };
extern Table data_00708C84;


struct En302;
struct Actor1E4 {
    void func_001E43F8(f32 speed);
    void func_001E43DC(f32 speed);
};

struct En302;
bool func_0052F7F4(En302* e);
void func_00588C14(En302* e, s32 a, s32 b);
void func_00165E28(void* target, u32 id);

struct Tail {
    char pad0[0x84];
    Marker* mFrom;
    char pad88[0x98 - 0x88];
    StateMgr<En302> mMachine;
    char pad9c[0xcc - 0x98 - 0x24];
    void* mSound;
    Marker* mTo;
    char padd4[0xe8 - 0xd4];
    s8 mArmed;
};

struct En302 : Actor1E4 {
    char pad0[0x400 - sizeof(Actor1E4)];
    Tail mTail;
    void func_00302CC0();
};

void En302::func_00302CC0()
{
    if (mTail.mArmed != 0) {
        if ((s32)mTail.mMachine.count.v > 0x3c) {
            func_001E43F8(1.0f);
            func_001E43DC(1.0f);
            if (func_0052F7F4(this)) {
                func_00588C14(this, 0, 1);
                mTail.mFrom->off();
                mTail.mTo->on();
                mTail.mMachine.changeState(3);
            }
        }
        return;
    }
    if ((s32)mTail.mMachine.count.v > 0x3c) {
        func_00165E28(mTail.mSound, data_00708C84.soundId);
        mTail.mMachine.changeState(0);
    }
}
