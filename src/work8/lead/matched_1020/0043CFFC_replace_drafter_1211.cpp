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

    void callExit(s8 s);
    void callEnter();
    void changeState(s8 s);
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

struct Actor;

struct Control {
    short frame;
    short mode;
    char pad04[4];
    void* target;
    void bind(short index, short start, void* animation);
};

struct FlagSource {
    char pad00[0x5f];
    u8 ready;
};

struct Child {
    char pad00[0xd0];
    s8 mode;
    char padD1[0x30b - 0xd1];
    s8 status;
};

struct Peer {
    char pad00[0x0d];
    s8 current;
    u8 next;
    char pad0F[0x284 - 0x0f];
    u8 flag284;
    u8 flag285;
};

struct GameStatus {
    char pad00[0x33e];
    unsigned short flags;
};

extern GameStatus* data_007142C8;
extern void* data_0070FB60;
extern void* data_00711F50;
extern void* data_00712468;

extern "C" {
void func_0012C790(Peer*);
void func_0014AE1C(void*, s32);
void func_002313DC(Control*);
void func_00231448(Control*);
void func_002317C0(Control*, float);
void func_0043C520(Actor*, float);
void func_0043C6E4(Actor*);
void func_0043CE2C(Actor*);
void func_0043D1D4(Actor*);
void func_004493C4(Peer*);
void func_00476BA8(Child*);
void func_00476CA0(Child*, s32);
s32 func_00477024(Child*);
void func_00478EB0(Child*, s32);
bool func_00479E9C(Child*);
void func_0047AF3C(Child*);
void func_004EC738(void*);
void func_0051ACC4(GameStatus*);
bool func_00532C78(Control*);
s32 func_00556AF8(void*);
s32 func_00556B94(void*);
s32 func_00556C48(void*);
u32 func_00579EF8(Child*);
s32 func_00579F5C(Child*);
bool func_0058D724(GameStatus*);
bool func_0058D7CC(GameStatus*);
bool func_0058D808(GameStatus*);
s32 func_0058D888(GameStatus*);
bool func_0058DC54(GameStatus*);
}

typedef void (Actor::*ActorCallback)();
struct CallbackRecord {
    ActorCallback method;
};
struct Delegate {
    Actor* owner;
    CallbackRecord callback;
    void bind(Actor* actor, CallbackRecord record) {
        owner = actor;
        callback = record;
    }
};
extern const CallbackRecord ro_006A63CC;

void Control::bind(short index, short start, void* animation) {
    target = animation;
    mode = index;
    frame = start;

}

struct Actor {
    char pad00[0x0d];
    u8 kind;
    u8 nextKind;
    char pad0F[0x18 - 0x0f];
    u32 flags18;
    void* controlTarget;
    char pad20[0x70 - 0x20];
    u8 mode70;
    char pad71[3];
    StateMgr<Actor> state74;
    StateMgr<Actor> state98;
    Control controlBC;
    char padC8[0xf8 - 0xc8];
    Control controlF8;
    char pad104[0x134 - 0x104];
    Control control134;
    FlagSource* source140;
    char pad144[4];
    Peer* peer148;
    char pad14C[8];
    Peer* peer154;
    Child* child;
    char pad15C[0x174 - 0x15c];
    short timer;
    u8 flags176;
    char pad177[0x190 - 0x177];
    Delegate delegate;
    u8 argument;

    void update0043CFFC();
    void updateTrack() {
        if (flags176 & 8) {
            func_00231448(&controlF8);
            controlF8.bind(2, 0, controlTarget);
            func_002317C0(&controlF8, 1.0f);
            clearFlag176(8);
        }
    }
    void setMode70(u8 mode) { mode70 = mode; }
    void setFlag(u32 bit) { flags18 |= bit; }
    void clearFlag176(u8 bit) { flags176 &= ~bit; }

};

void Actor::update0043CFFC()
{
    func_004EC738(data_00711F50);
    func_0014AE1C(data_00712468, 1);
    setFlag(0x40);
    setMode70(3);
    if (func_00479E9C(child)) {
        updateTrack();
        func_0043CE2C(this);
    } else {
        func_00476BA8(child);
        delegate.bind(this, ro_006A63CC);
    }
    state98.changeState(5);
}

template struct StateMgr<Actor>;
