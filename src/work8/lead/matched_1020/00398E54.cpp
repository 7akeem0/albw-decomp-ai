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
#include "sead_rtti.h"
typedef sead::RuntimeTypeInfo::Interface TypeInfo;
struct Actor { SEAD_RTTI_BASE(Actor) };
struct Target : Actor { SEAD_RTTI_OVERRIDE(Target, Actor) };
template<class T> inline bool isType(const Actor* actor) {
    const TypeInfo* info = T::getRuntimeTypeInfoStatic();
    return actor && actor->checkDerivedRuntimeTypeInfo(info);
}
template<class T> inline T* cast(Actor* actor) { return isType<T>(actor) ? static_cast<T*>(actor) : 0; }
struct ActorMgr { Actor* func_0052FBA0(unsigned); };
struct World { char pad[0x3dbbc]; ActorMgr actors; };
extern World* data_00706E20;
extern "C" void func_00510288(Target*);
struct M;
struct M {
    char pad00[0x10];
    StateMgr<M> sm;
    char pad34[0x38 - 0x34];
    unsigned handle;
    char pad3c[1];
    u8 b3d;
    void k00398B98();
    void k00398E3C();
    void k00398E54();
};
void M::k00398B98() {
    Actor* a = data_00706E20->actors.func_0052FBA0(handle);
    Target* t = cast<Target>(a);
    if (t) func_00510288(t);
    sm.changeState(0);
}
void M::k00398E3C() { b3d = 0; sm.changeState(0); }
void M::k00398E54() { sm.changeState(1); }
