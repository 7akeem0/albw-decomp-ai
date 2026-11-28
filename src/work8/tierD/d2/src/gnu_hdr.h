typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef signed char s8;
inline void* operator new(unsigned int, void* p) { return p; }
struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeString_006F5980(const char* v) : text(v) {}
};
struct Owner;
typedef void (Owner::*Func)();
typedef void (Owner::*ExitFunc)(s32);
struct Elem {
    virtual void e0(); virtual void e1(); virtual void e2();
    const char* m4;
    u8 pad[0x24 - 0x8];
};
void func_0010BEB4(void*, const SafeString_006F5980&);
struct Cnt { u32 v; Cnt(u32 x) : v(x) {} };
template <typename O> struct StateMgrT {
    typedef void (O::*Fn)();
    typedef void (O::*XFn)(s32);
    Cnt count;
    s8 current; s8 next; u8 stateCount; u8 pad7;
    u32 elemNum;
    Elem* elems;
    void* timeline;
    O* owner;
    Fn* enter;
    Fn* execute;
    XFn* exit;
    void callExit(s8 s);
    void callEnter();
    Elem* elemAt(s32 i);
    void setState(s32 s);
    void changeState(s8 s);
};
template <typename O> void StateMgrT<O>::callExit(s8 s) {
    if (current != -1) { if (exit[current] != 0) (owner->*exit[current])(s); }
}
template <typename O> void StateMgrT<O>::callEnter() { if (enter[current] != 0) (owner->*enter[current])(); }
template <typename O> Elem* StateMgrT<O>::elemAt(s32 i) { if ((u32)i >= elemNum) return elems; return &elems[i]; }
template <typename O> void StateMgrT<O>::setState(s32 s) {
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
template <typename O> void StateMgrT<O>::changeState(s8 s) { callExit(s); setState(s); callEnter(); }
struct Cls;
typedef StateMgrT<Cls> StateMgr;
struct V2 { float x, y; };
struct Src { char pad[0x10]; V2 m10; };
extern "C" int func_00522958(Src*);
extern "C" int func_004077E4(void*, V2*);
extern "C" int func_0058DE90(void*);
extern "C" int func_0051B0B4(void*);
void func_002DF0B0(void*, const SafeString_006F5980&, int);
extern Src* data_0070B850;
extern void* data_007142C8;
extern void* data_00711F50;
struct Cls {
    char pad0[0xb0];
    StateMgr mB0;
    char padD4[0x10c - 0xd4];
    V2 m10C;
    void* m114;
    void f();
    void g();
};
