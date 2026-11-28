#ifndef ALBW_Q1_STATE_MGR_H
#define ALBW_Q1_STATE_MGR_H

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

#endif

struct Vec3 { float x, y, z; void set(const Vec3& o) { *this = o; } };

struct Actor006658F8 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual bool queryDestination(Vec3*);
    virtual void slot24();
    virtual void slot25();
    virtual bool isReady();
    char padding4[0x2e - 0x4];
    unsigned short action;
    char padding30[0x2d7 - 0x30];
    u8 complete;
    char padding2d8[0x392 - 0x2d8];
    u8 mode;
    char padding393[0x39c - 0x393];
    u32 flags;
    char padding3a0[0x3d0 - 0x3a0];
    Vec3 position;
    char padding3dc[0x478 - 0x3dc];
    Vec3 destination;
    Vec3 savedDestination;
    char padding490[0x4cc - 0x490];
    u8 active;
    u8 requested;
    char padding4ce[0x504 - 0x4ce];
    StateMgr<Actor006658F8> state;
    void* previous;
};

extern const u32 ro_00693090;
extern "C" u32 func_00588BE4(Actor006658F8*);
extern "C" bool func_002ACC68(const Vec3*);
extern "C" bool func_0054E044(Actor006658F8*);
extern "C" bool func_0054EA0C(Actor006658F8*);
extern "C" bool func_00325428(Actor006658F8*);
extern "C" bool func_00521064(Actor006658F8*);
extern "C" bool func_00520EE4(Actor006658F8*);
extern "C" bool func_0054E67C(Actor006658F8*);
extern "C" void func_00325308(Actor006658F8*);

static inline void refreshActive(Actor006658F8* actor)
{
    if (func_0054E044(actor) && func_0054EA0C(actor))
        actor->active = 1;
    else
        actor->active = 0;
}

void func_00335C50(Actor006658F8* self)
{
    refreshActive(self);
    bool accept;
    if (func_00521064(self)) {
        accept = func_00520EE4(self) || ((self->flags & 0x80) &&
                 (self->mode == 11 || self->mode == 6 || self->mode == 12));
    } else {
        accept = func_002ACC68(&self->position);
    }
    if (accept) {
        if (func_00588BE4(self) != ro_00693090 || !self->previous)
            self->state.changeState(3);
        return;
    }
    if (func_0054E044(self) && func_0054E67C(self)) {
        func_00325308(self);
        if (self->queryDestination(&self->destination)) {
            self->state.changeState(1);
        } else {
            self->active = 1;
            self->destination.set(self->savedDestination);
        }
    }
}
