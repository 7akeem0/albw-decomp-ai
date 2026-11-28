#ifndef ALBW_Q1_STATE_MGR_H
#define ALBW_Q1_STATE_MGR_H

typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;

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

#endif
extern "C" void func_0013FC48();
struct Actor {
    char pad0[0x36c]; float mMinY;
    char pad370[0x3d4 - 0x370]; float mY;
    char pad3d8[0x460 - 0x3d8]; StateMgr<Actor, s32> mState;
    char pad484[0x4f8 - 0x484]; u32 mTarget;
    char pad4fc[0x510 - 0x4fc]; float mGroundY;
    void update();
};
void Actor::update() {
    if (mY < mGroundY - 2.5f) {
        if (mTarget) mState.changeState(2);
        else func_0013FC48();
    } else if (mY >= mMinY && mY > mGroundY + 1.0f) {
        mState.changeState(1);
    }
}
