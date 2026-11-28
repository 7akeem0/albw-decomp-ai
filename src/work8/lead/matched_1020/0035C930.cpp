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

struct Vec3 { float x, y, z; void zero() { x = 0.0f; y = 0.0f; z = 0.0f; } void set(const Vec3& o) { x = o.x; y = o.y; z = o.z; } };
struct Base3 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual s32 v23(void*);
    virtual void v24(); virtual void v25(); virtual s32 v26();
};
struct O3 : Base3 {
    char pad04[4]; Vec3 pos;
    char pad14[0x3d0 - 0x14]; Vec3 snap; Vec3 vel;
    char pad3e8[0x478 - 0x3e8]; char sub478[0x4cc - 0x478]; u8 f4cc; u8 f4cd;
    char pad4ce[0x4f8 - 0x4ce]; StateMgr<O3> mgr;
    char pad51c[0x520 - 0x51c]; Vec3 v520; char pad52c[0x52c - 0x52c]; u32 cur; u32 max;
    void u0035C758(); void u0035C930(); void u0035C6B8(); void u0035C71C(); void u0035C7B0(); void u0035CF64();
};
extern "C" { s32 func_00325428(O3*); s32 func_0054E044(O3*); s32 func_0054E67C(O3*); s32 func_00325C70(O3*); void func_00325308(O3*);
 s32 func_00521064(O3*); s32 func_00520EE4(O3*); }
void O3::u0035C6B8() {
    f4cd = 1; f4cc = 1;
    u32 c = cur; u32 m = max;
    if (c < m) { cur = c + 1; return; }
    vel.zero(); snap = pos;
    mgr.changeState(5);
}
void O3::u0035C71C() {
    vel.zero(); snap = pos;
    mgr.changeState(0);
}
void O3::u0035C7B0() {
    f4cd = 1; f4cc = 1;
    u32 c = cur; u32 m = max;
    if (c < m) { cur = c + 1; return; }
    vel.zero(); snap = pos;
    mgr.changeState(5);
}
void O3::u0035CF64() {
    float a = v520.x; float b = v520.z;
    if (a != 0.0f || b != 0.0f) {
        f4cc = 1; f4cd = 1; vel.x = a; vel.z = b;
        v520.zero();
    } else {
        vel.x = 0.0f; vel.z = 0.0f;
        if ((func_0054E044(this) && func_0054E67C(this)) || func_00325C70(this)) {
            func_00325308(this);
            if (v23(sub478)) { mgr.changeState(1); return; }
        }
    }
    if (func_00521064(this) && func_00520EE4(this)) mgr.changeState(4);
}
void O3::u0035C758() {
    StateMgr<O3>* dst = &mgr;
    float zero = 0.0f;
    if (v520.x == zero) {
        if (v520.z == zero) {
            if (v26() == 0) return;
        }
    }
    dst->changeState(0);
}
void O3::u0035C930() {
    StateMgr<O3>* p = &mgr;
    float a = v520.x;
    if (a == 0.0f) {
        float b = v520.z;
        if (b == 0.0f) {
            if (v26() == 0) {
                if (func_00325428(this) != 0) p->changeState(2);
                return;
            }
        }
    }
    p->changeState(0);
}
