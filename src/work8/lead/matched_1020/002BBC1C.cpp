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
struct En1AA;
struct Vec3 { float x, y, z; };
extern "C" {
float func_004F898C();
void func_004F8964(float* v, bool clamp, float g);
void func_004FB0D8(En1AA* e, float* vy);
bool func_004F70A8(En1AA* e);
bool func_004F8998(En1AA* e, s32 a, s32 b);
void func_004F48F0(En1AA* e);
void func_004F5588(En1AA* e);
void func_004F5BD8(En1AA* e, s32 a, s32 b);
s32 func_0058A468(En1AA* e);
void func_004FC78C(En1AA* e, s32 v);
void func_004F87F8(En1AA* e, s32 v);
bool func_0058A8F0(En1AA* e);
}
struct Flag { char pad[4]; u8 b4; };
struct S500 { char pad[8]; s16 v; char pad0a[6]; Flag* flag; };
inline void approach(float& v, float t, float k) { v = v + (t - v) * k; }
extern "C" s32 func_0058AB74(En1AA*);
struct En1AA {
    char p0[0x3dc];
    Vec3 m3dc;
    char p3e8[0x4e4 - 0x3e8];
    float sc[3];
    char p4f0[8];
    float f4f8;
    char p4fc[0x500 - 0x4fc];
    S500 s500;
    char p514[0x59c - 0x514];
    u32 w59c;
    char p5a0[0x8bc - 0x5a0];
    StateMgr<En1AA> mState;
    char p8e0[0x8f4 - 0x8e0];
    float f8f4;
    char p8f8[0x900 - 0x8f8];
    struct Timer {
        u32 cur;
        u32 max;
        bool advance() {
            if (cur < max) return ++cur != 0;
            return false;
        }
        float ratio() const {
            float r = (float)cur * 0.1f;
            if (cur >= max || r > 1.0f) r = 1.0f;
            return r;
        }
    } timer;
    char p908[8];
    u16 m910;
    void k002BBC1C();
    void setFlags(u32 f) { w59c |= f; }
    void k002BB4F4();
};
void En1AA::k002BBC1C() {
    if (!func_004F70A8(this)) return;
    s8 st = mState.current;
    if (st != 0 && st != 1 && st != 3 && st != 4) {
        if (func_004F8998(this, 0, 0)) mState.changeState(3);
    }
    mState.update();
    if (mState.current == 2) {
        func_004F8964(&m3dc.y, true, func_004F898C());
        func_004FB0D8(this, &m3dc.y);
    }
    if (mState.current == 0 || mState.current == 1) func_004FC78C(this, func_0058A468(this));
    func_004F48F0(this);
    func_004F5588(this);
    if (m910) m910--;
    func_004F5BD8(this, 0, 0);
}
void En1AA::k002BB4F4() {
    if (timer.advance()) {
        setFlags(0x30);
        func_004F87F8(this, 0);
    }
    f4f8 = timer.ratio();
    if (func_0058A8F0(this)) mState.changeState(2);
}
