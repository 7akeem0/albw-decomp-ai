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
    void bind(Actor* actor, const CallbackRecord& record) {
        CallbackRecord value = record;
        owner = actor;
        callback = value;
    }
};
extern const CallbackRecord ro_006A63CC;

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

    void setMode70(u8 mode) { mode70 = mode; }
    void setFlag(u32 bit) { flags18 |= bit; }
    void clearFlag176(u8 bit) { flags176 &= ~bit; }

    void update0043C658();
    void update0043C818();
    void update0043CF5C();
    void update0043CFFC();
    void update0043D0D8();
    void update0043D104();
    void update0043D13C();
    void update0043D18C();
    void update0043D280(u8 value);
    void update0043D2B8();
    void update0043D2E0();
    void update0043D33C();
    void update0043D474();
    void update0043D488();
    void update0043D4F4();
    void update0043D620();
    void update0043D6A4();
    void update0043D6D4();
    void update0043D78C();
    void update0043D944();
    void update0043D9B4();
    void update0043DAF0();
    void update0043DB7C(s32 value);
    void update0043DBB0();
    void update0043DE30();
};

void Actor::update0043C658()
{
    s8 status = child->status;
    if ((status >> 31) == -1)
        state98.changeState(3);
}

void Actor::update0043C818()
{
    Peer* peer = peer154;
    if (peer && peer->current == 3 && peer->next == 3) {
        peer->flag284 = 0;
        peer->flag285 = 1;
    }
    s8 state = state74.current;
    if (state == 1 || state == 2)
        state98.changeState(9);
}

void Actor::update0043CF5C()
{
    timer = timer + 1;
    if (timer >= 0x3c) {
        func_0043C520(this, 132.0f);
        func_0043C6E4(this);
        state98.changeState(0);
    }
}

void Actor::update0043CFFC()
{
    func_004EC738(data_00711F50);
    func_0014AE1C(data_00712468, 1);
    setFlag(0x40);
    setMode70(3);
    if (func_00479E9C(child)) {
        if (flags176 & 8) {
            func_00231448(&controlF8);
            Control* control = &controlF8;
            control->target = controlTarget;
            control->mode = 2;
            control->frame = 0;
            func_002317C0(control, 1.0f);
            clearFlag176(8);
        }
        func_0043CE2C(this);
    } else {
        func_00476BA8(child);
        delegate.bind(this, ro_006A63CC);
    }
    state98.changeState(5);
}

void Actor::update0043D0D8()
{
    func_0043CE2C(this);
    func_0043D1D4(this);
    func_0047AF3C(child);
    state98.changeState(8);
}

void Actor::update0043D104()
{
    if (!func_00532C78(&control134) && func_00479E9C(child))
        state98.changeState(6);
}

void Actor::update0043D13C()
{
    if (source140->ready && func_0058D888(data_007142C8) && func_00477024(child))
        state74.changeState(4);
}

void Actor::update0043D18C()
{
    if (timer < 1)
        ++timer;
    else if (!func_00556C48(data_0070FB60))
        state98.changeState(9);
}

void Actor::update0043D280(u8 value)
{
    if (kind != 3 || nextKind != 3)
        return;
    if (state74.current)
        return;
    argument = value;
    state74.changeState(5);
}

void Actor::update0043D2B8()
{
    if (func_00579EF8(child))
        state74.changeState(0);
}

void Actor::update0043D2E0()
{
    if (func_0058DC54(data_007142C8))
        state74.changeState(0);
}

void Actor::update0043D33C()
{
    if (kind != 3 || nextKind != 3)
        return;
    if (state74.current != 5)
        return;
    state74.changeState(0);
}

void Actor::update0043D474()
{
    state98.changeState(0);
}

void Actor::update0043D488()
{
    Child* controller = child;
    s8 mode = controller->mode;
    if (mode != 1 && mode != 3) {
        state98.changeState(7);
        return;
    }
    if (peer148 && peer148->current == 3 && peer148->next == 3 && func_00579F5C(controller))
        func_0012C790(peer148);
}

void Actor::update0043D4F4()
{
    if (argument == 2)
        return;
    void* global = data_0070FB60;
    if (func_00556AF8(global) || func_00556B94(global))
        return;
    short next = static_cast<short>(timer + 1);
    timer = next;
    if (next >= 0xa0)
        state74.changeState(0);
}

void Actor::update0043D620()
{
    state98.changeState(0);
}

void Actor::update0043D6A4()
{
    if (func_0058D7CC(data_007142C8))
        state98.changeState(11);
}

void Actor::update0043D6D4()
{
    if (func_0058D724(data_007142C8))
        return;
    Peer* peer = peer148;
    if (peer) {
        s8 current = peer->current;
        if (current == 0 && peer->next == 0) {
            peer->next = 1;
            return;
        }
        if (peer->next == 3 && current == 3) {
            state98.changeState(12);
        }
        return;
    }
    state98.changeState(12);
}

void Actor::update0043D78C()
{
    func_004EC738(data_00711F50);
    func_0014AE1C(data_00712468, 1);
    flags18 |= 0x40;
    func_0043CE2C(this);
    func_0043D1D4(this);
    func_0047AF3C(child);
    state98.changeState(10);
}

void Actor::update0043D944()
{
    Child* controller = child;
    s8 mode = controller->mode;
    if (mode == 1 || mode == 3)
        func_00476CA0(controller, 0);
    Peer* peer = peer154;
    if (peer) {
        peer->flag284 = 1;
        peer->flag285 = 0;
        Control* control = &controlBC;
        control->target = controlTarget;
        control->mode = 0x12;
        control->frame = 0;
        func_002317C0(control, 1.0f);
    }
    state74.changeState(2);
}

void Actor::update0043D9B4()
{
    if (func_0058D808(data_007142C8)) {
        func_0051ACC4(data_007142C8);
        state74.changeState(0);
    }
}

void Actor::update0043DAF0()
{
    Peer* peer = peer154;
    if (peer && peer->current == 3 && peer->next == 3)
        func_004493C4(peer);
    Control* control = &controlBC;
    control->target = controlTarget;
    short mode = 0x12;
    control->mode = mode;
    control->frame = 0;
    func_002313DC(control);
    s8 state = state74.current;
    if (state == 1 || state == 2)
        state98.changeState(9);
}

void Actor::update0043DB7C(s32 value)
{
    func_00478EB0(child, value);
    if (value == 15 && !state74.current)
        state98.changeState(2);
}

void Actor::update0043DBB0()
{
    state98.changeState(4);
}

void Actor::update0043DE30()
{
    func_0043CE2C(this);
    func_0043D1D4(this);
    func_0047AF3C(child);
    mode70 = 1;
    unsigned short* flags = reinterpret_cast<unsigned short*>(
        reinterpret_cast<char*>(data_007142C8) + 0x33e);
    *flags &= ~8;
    state98.changeState(8);
}
