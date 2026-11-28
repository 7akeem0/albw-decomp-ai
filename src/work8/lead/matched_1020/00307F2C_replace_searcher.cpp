typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

inline void* operator new(unsigned int, void* p) { return p; }

struct SafeStr {
    virtual ~SafeStr() {}
    virtual void assure() const;
    const char* text;
    SafeStr(const char* v) : text(v) {}
};

struct Actor;
struct Elem {
    virtual void e0();
    virtual void e1();
    virtual void e2();
    const char* m4;
    u8 pad[0x24 - 0x8];
};

extern "C" void func_0010BEB4(void*, const SafeStr&);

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
    void* timeline;
    Owner* owner;
    Func* enter;
    Func* execute;
    ExitFunc* exit;

    void callExit(s8 s);
    void callEnter();
    void func_00664B0C(s8 s);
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
            func_0010BEB4(timeline, *new (pt) SafeStr(e->m4));
        }
    }
    Elem* elemAt(s32 i) {
        if ((u32)i >= elemNum) return elems;
        return &elems[i];
    }
};

template<class Owner> void StateMgr<Owner>::callExit(s8 s) {
    if (current != -1) {
        if (exit[current] != 0) (owner->*exit[current])(s);
    }
}

template<class Owner> void StateMgr<Owner>::callEnter() {
    if (enter[current] != 0) (owner->*enter[current])();
}

template<class Owner> void StateMgr<Owner>::func_00664B0C(s8 s) {
    callExit(s);
    setState(s);
    callEnter();
}
struct Track {
    unsigned m0, m4;
    float frame;
    unsigned mC;
    float rate, endFrame;
    unsigned m18;
    unsigned char loop;
    char tail[0x28-0x1d];
    bool ended() const {
        bool end;
        if (rate >= 0.0f) end = frame == endFrame;
        else end = frame <= 0.0f;
        return end;
    }
};
struct Tracks {
    int pad[3], count, capacity;
    Track* data;
    Track& operator[](int i) { if ((unsigned)i < (unsigned)count) return data[i]; return data[0]; }
};

typedef StateMgr<Actor> State;
struct Node { char storage[0x550 - 0x458]; };
struct Manager { char prefix[0x44]; Node* selected; bool isSelected(const Node* n) const { return selected && selected == n; } };
extern Manager* data_0070B728;
struct Counter {
    int value;
    bool update() {
        Counter* self = this;
        if (self->value == 90) return true;
        ++self->value;
        return false;
    }
};
struct Actor {
    char prefix[0x40c];
    State state;
    char gap40d[0x450 - 0x40c - sizeof(State)];
    Tracks* tracks;
    char gap454[4];
    Node node;
    unsigned char busy;
    char gap551[0x560 - 0x551];
    unsigned char mode;
    char gap561[3];
    Counter timer;
};
extern "C" void func_00307F2C(Actor* a) {
    if (a->mode != 5) return;
    Track& track = (*a->tracks)[0];
    if (track.loop || !track.ended()) return;
    if (data_0070B728->isSelected(&a->node) && !a->busy && a->timer.update())
        a->state.func_00664B0C(3);
}

extern "C" void func_00307FF8(Actor* a) {
    if (a->mode == 4) {
        if (a->timer.value == 90) { a->mode = 5; a->state.func_00664B0C(2); }
        ++a->timer.value;
    }
}
template struct StateMgr<Actor>;
