typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;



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
    void func_0066C424(s8 s);
    void setState(s32 s) {
        next = current;
        current = s;
        count = Cnt(0);
        if (timeline) {
            Elem* e = elemAt(current);
            e->e2();
            func_0010BEB4(timeline, SafeString_006F5980(e->m4));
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

template <class Owner> void StateMgr<Owner>::func_0066C424(s8 s) {
    callExit(s);
    setState(s);
    callEnter();
}


struct Button {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual bool visible() const;
    char pad[0x5d-4];
    bool held, touched, decided;
};
struct Clip { char pad[0x35]; bool playing; char tail[2]; };
struct Animations {
    char pad[8];
    u32 count;
    Clip* clips;
    Clip* at(u32 i) const { return i < count ? clips + i : clips; }
};
struct MenuControl;
struct Child { char pad[0x30b]; s8 status; };
struct Actor;
struct Save;
struct GameStatus;
extern Save* data_0070FB60;
extern GameStatus* data_007142C8;
extern "C" {
void func_0043E11C(Actor*);
void func_002317C0(MenuControl*,float);
bool func_0053FB24(Save*);
u32 func_0055696C(const Save*,u32);
int func_00537B38(Save*);
void func_002BED00(Button*);
bool func_00579CEC(Child*);
bool func_0058D888(GameStatus*);
s8 func_001CB9B8();
int func_00477024(Child*);
bool func_005190C8(GameStatus*);
bool func_00290468(Save*);
void func_002BEE00(Button*);
s8 func_00556898(Save*);
u32 func_00532C78(void*);
void func_002BECAC(Button*,int);
void func_002BF2BC(Button*);
}
struct MenuControl {
    short frame, mode;
    char pad[4];
    Animations* target;
    void bind(short start, Animations* source, short index = 0);
};
void MenuControl::bind(short start, Animations* source, short index) { target = source; mode = index; frame = start; }
struct Actor {
    char pad[0x1c];
    Animations* animations;
    char pad20[0x74-0x20];
    StateMgr<Actor> page, action;
    char padBC[0xec-0xbc];
    MenuControl track;
    char padF8[0x110-0xf8];
    u8 icon;
    char pad111[3];
    char warpControl[12];
    Button* warp;
    char pad124[12];
    Button* collect;
    char pad134[12];
    Button* item;
    Button* shortcut;
    char pad148[4];
    Button* focus;
    char pad150[8];
    Child* child;
    char pad15C[0x16d-0x15c];
    s8 touching;
    char pad16E[8];
    u8 flags;
    char pad177[0x19d-0x177];
    s8 pending, blocked;
    static bool playing(Animations* source, short index) {
        if (index >= 0) return source->at(index)->playing;
        return false;
    }
    int desiredIcon() {
        Save* save = data_0070FB60;
        if (func_0053FB24(save)) return 5;
        if (!func_0055696C(save, 0)) return 0;
        switch (func_00537B38(save)) {
        case 0: return 1;
        case 1: return 2;
        case 2: return 3;
        case 3: return 4;
        default: return 1;
        }
    }
    void release(Button* first) { focus = 0; touching = false; func_002BED00(first); func_002BED00(collect); }
    void update();
};
void Actor::update() {
    if (!playing(animations, track.mode)) {
        if (pending) {
            func_0043E11C(this);
            track.bind(0, animations);
            func_002317C0(&track, 1.0f);
            pending = false;
        } else if (!blocked && child->status < 0) {
            int next = desiredIcon();
            if (icon != next) {
                track.bind(0, animations, 1);
                func_002317C0(&track, 1.0f);
                pending = true;
            }
        }
    }
    if (focus && !focus->held) {
        release(item);
    }
    if (!focus && func_00579CEC(child)) {
        action.func_0066C424(1);
        return;
    }
    if (!page.current && (item->decided || shortcut->decided)
        && func_0058D888(data_007142C8) && !func_001CB9B8() && func_00477024(child))
        page.func_0066C424(4);
    if (!page.current && collect->decided && func_0058D888(data_007142C8)
        && func_005190C8(data_007142C8))
        page.func_0066C424(3);
    if (!page.current && warp->decided && func_0058D888(data_007142C8)
        && func_00290468(data_0070FB60))
        page.func_0066C424(1);
    if (!page.current) {
        Button* selected = item;
        if (selected->touched) {
            focus = selected;
            touching = true;
            func_002BEE00(collect);
            func_002BEE00(warp);
        }
        else if (collect->touched) {
            focus = collect;
            touching = true;
            func_002BEE00(selected);
            func_002BEE00(warp);
        }
        else if (warp->touched) {
            focus = warp;
            touching = true;
            func_002BEE00(selected);
            func_002BEE00(collect);
        }
    }
    if (!(flags & 1)) return;
    Save* save = data_0070FB60;
    if (func_0055696C(save, 15) && func_00556898(save)) {
        if (!warp->visible() && !func_00532C78(warpControl) && !touching)
            func_002BECAC(warp, 1);
    } else if (warp->visible()) {
        func_002BF2BC(warp);
    }
}
template struct StateMgr<Actor>;
