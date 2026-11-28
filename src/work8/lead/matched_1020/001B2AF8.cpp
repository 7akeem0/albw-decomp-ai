typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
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
    void callExit(s8 s); void callEnter(); void func_0065B158(s8 s);
    void setState(s32 s) {
        void* tl = timeline;
        s8 old = current;
        current = s;
        count = Cnt(0);
        next = old;
        if (tl) {
            u32 storage[2];
            void* location = storage;
            Elem* entry = elemAt(current);
            entry->e2();
            func_0010BEB4(timeline, *new (location) SafeString_006F5980(entry->m4));
        }
    }
    Elem* elemAt(s32 i) { if ((u32)i >= elemNum) return elems; return &elems[i]; }
};
template <class Owner> void StateMgr<Owner>::callExit(s8 s) {
    if (current != -1) {
        if (exit[current] != 0)
            (owner->*exit[current])(s);
    }
}
template <class Owner> void StateMgr<Owner>::callEnter() { if (enter[current] != 0) (owner->*enter[current])(); }
template <class Owner> void StateMgr<Owner>::func_0065B158(s8 s) { callExit(s); setState(s); callEnter(); }

struct Vec17 { float x, y, z; };
struct Root17 { char prefix[0x1c]; Vec17* p1c; };
struct Frame {
    int kind; char pad04[4]; float f8; char pad0c[4];
    float rate, end; char pad18[4]; unsigned char loop;
    char pad1d[0x28 - 0x1d];
    bool isEnd() const {
        bool ended;
        if (rate >= 0.0f) ended = f8 == end;
        else ended = f8 <= 0.0f;
        return ended;
    }
};
struct Animation {
    char pad00[0xc]; unsigned count; int capacity; Frame* frames;
    Frame& operator[](unsigned i) { return i < count ? frames[i] : frames[0]; }
};
struct O17 {
    virtual bool isType(const void*) const;
    char prefix[0x2e - 4]; u16 kind;
    char pad30[0x3d0-0x30]; Vec17 pos, motion;
    char pad3e8[0x410-0x3e8]; Animation* animation;
    char pad414[0x8bc-0x414]; StateMgr<O17> mgr;
    char pad8e0[0x918-0x8e0]; u16 h918;
    void func_001B2AF8();
};
extern Root17* data_0070FB60;
extern "C" {
    float func_004F898C();
    void func_004F8964(float*, bool, float);
    s32 func_0053F480(Root17*);
    s32 func_00556E64(Root17*);
    Vec17* func_00520FC0(O17*);
}
void O17::func_001B2AF8() {
    func_004F8964(&motion.y, true, func_004F898C());
    StateMgr<O17>* st = &mgr;
    if (h918 >= 0x14) {
        Root17* r = data_0070FB60;
        if (func_0053F480(r) && !func_00556E64(r)) {
            Vec17* pp = func_00520FC0(this);
            float d = pp->y - pos.y;
            d = d > 0.0f ? d : -d;
            if (d < 2.0f) {
                Vec17* pl = r->p1c;
                float dx = pl->x - pos.x;
                float dz = pl->z - pos.z;
                float q = dx * dx;
                q += dz * dz;
                if (q < 12.25f) {
                    st->func_0065B158(4);
                    return;
                }
            }
        }
    }
    Frame& frame = (*animation)[0];
    if (!frame.loop && frame.isEnd()) {
        if (kind != 1) st->func_0065B158(3);
        else st->func_0065B158(6);
    }
}
