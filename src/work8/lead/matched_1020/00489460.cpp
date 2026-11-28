typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
inline void* operator new(unsigned int, void* p) { return p; }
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
struct Cnt { u32 v; Cnt(u32 x) : v(x) {} };
template <class Owner> struct StateMgr {
    typedef void (Owner::*Func)();
    typedef void (Owner::*ExitFunc)(s32);
    Cnt count; s8 current; s8 next; u8 stateCount; u8 pad7;
    u32 elemNum; Elem* elems; void* timeline; Owner* owner;
    Func* enter; Func* execute; ExitFunc* exit;
    void callExit(s8 s); void callEnter(); void changeState(s8 s);
    void setState(s32 s) {
        void* tl = timeline; s8 old = current; current = s; count = Cnt(0); next = old;
        if (tl) { u32 buf[2]; void* pt = buf; Elem* e = elemAt(current); e->e2();
            func_0010BEB4(timeline, *new (pt) SafeString_006F5980(e->m4)); }
    }
    Elem* elemAt(s32 i) { if ((u32)i >= elemNum) return elems; return &elems[i]; }
};
template <class Owner> void StateMgr<Owner>::callExit(s8 s) {
    if (current != -1) { if (exit[current] != 0) (owner->*exit[current])(s); }
}
template <class Owner> void StateMgr<Owner>::callEnter() { if (enter[current] != 0) (owner->*enter[current])(); }
template <class Owner> void StateMgr<Owner>::changeState(s8 s) { callExit(s); setState(s); callEnter(); }

struct Item7 { char pad[0x70]; u8 type; };
struct Ptrs7 { char pad[0x18]; u32 count; char pad1c[4]; Item7** data; };
struct Ent7 { char pad[0x11c]; u32 mask; };
struct Ent7S { char pad[0x10]; struct Ent7Sub* dummy; };
struct Sub7 { char pad[0x10c]; u32 mask; };
struct Ent7N { char pad[0x10]; Sub7 s; char tail[0x190 - 0x10 - sizeof(Sub7)]; };
struct Tab7 { char pad[0x10]; Ent7N e[1]; };
struct Ctl7 { s16 frame; s16 mode; char pad04[4]; void* target; };
struct O7 {
    char pad00[0x38]; Ctl7 ctl38; StateMgr<O7> mgr; char pad68a[0x68 - 0x68]; u32 f68;
    void u004894A4(); void u00489534(); void u00489460(); void u0048947C();
};
struct EntB { char pad[0x11c]; u32 mask; char tail[0x190 - 0x120]; };
struct TabB { char pad[0x10]; EntB e[1]; EntB* get(u32 i) { return &e[i]; } EntB* first() { return e; } };
extern Ptrs7* data_0070B850; extern Tab7* data_007124F0; extern TabB* data_007124F0b;
//H
//E

extern "C" s32 func_00532BA0(void*);
static inline Item7* lastItem(Ptrs7* p) { u32 i = p->count - 1; return p->count > i ? p->data[i] : 0; }
void O7::u004894A4() {
    if (func_00532BA0(&ctl38)) {
        Item7* it = lastItem(data_0070B850);
        Ent7N* e = &data_007124F0->e[it->type];
        if (f68 & e->s.mask) mgr.changeState(2); else mgr.changeState(3);
    }
}
void O7::u00489534() {
    Item7* it = lastItem(data_0070B850);
    EntB* e = &data_007124F0b->e[it->type];
    if (!(e->mask & f68)) mgr.changeState(3);
}
extern "C" { void func_001B6C04(O7*); s32 func_00532C78(Ctl7*); }
void O7::u00489460() { func_001B6C04(this); mgr.changeState(0); }
void O7::u0048947C() { if (!func_00532C78(&ctl38)) mgr.changeState(0); }
