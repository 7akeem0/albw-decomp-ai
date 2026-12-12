typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

struct SafeStr_vt006F5980 {
    virtual ~SafeStr_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeStr_vt006F5980(const char* v) : text(v) {}
};

struct Elem {
    virtual void e0();
    virtual void e1();
    virtual void e2();
    const char* m4;
    const char* get() {
        e2();
        return m4;
    }
    u8 pad[0x24 - 0x8];
};

extern "C" void func_0010BEB4(void*, const SafeStr_vt006F5980&);

struct Cnt {
    u32 v;
    Cnt(u32 x) : v(x) {}
};

template<class Owner> struct StateMgr {
    typedef void (Owner::*Func)();
    typedef void (Owner::*ExitFunc)(s32);
    Cnt count;
    s8 current;
    s8 previous;
    u8 stateCount;
    u8 pad7;
    u32 elemNum;
    Elem* elems;
    void* timeline;
    Owner* owner;
    Func* enter;
    Func* execute;
    ExitFunc* exit;

    void callExit(s8 s) {
        if (current != -1) {
            if (exit[current] != 0) (owner->*exit[current])(s);
        }
    }
    void callEnter() {
        if (enter[current] != 0) (owner->*enter[current])();
    }
    void setState(s32 s) {
        previous = current;
        current = s;
        count = Cnt(0);
        if (timeline) {
            func_0010BEB4(timeline, SafeStr_vt006F5980(elemAt(current)->get()));
        }
    }
    Elem* elemAt(s32 i) {
        if ((u32)i >= elemNum) return elems;
        return &elems[i];
    }
    void func_0066DA28(s8 s);
};

template<class Owner> void StateMgr<Owner>::func_0066DA28(s8 s) {
    callExit(s);
    setState(s);
    callEnter();
}

template<class T, u32 N> struct Slots {
    T items[N];

    struct Iterator {
        T* base;
        s32 index;

        Iterator(T* p, s32 i) : base(p), index(i) {}
        T& operator*() const { return base[index]; }
        void operator++() { ++index; }
        bool operator!=(const Iterator& other) const { return index != other.index; }
    };

    Iterator begin() { return Iterator(items, 0); }
    Iterator end() { return Iterator(items, N); }
    u32 size() const { return N; }
    T& operator[](s32 i) {
        if ((u32)i >= size()) return items[0];
        return items[i];
    }
};

struct Layout;
struct Track {
    short frame;
    short mode;
    float rate;
    Layout* target;
    bool ready() const { return mode == 2; }
};

struct ItemIcon {
    char storage[0x50];
    void func_0031B6A0(int item, bool keepVisibility);
};

struct Icon {
    char padding[0x1c];
    Layout* layout;
    ItemIcon picture;
    Track track;
    Track animation;
    s8 item;
};

struct Bindings {
    Track track;
    Track confirm;
    s8 items[2];
    s8 slots[2];
    u8 direction;
    short phase;
};

struct C_006F21D8 {
    enum { Left = 1, Right = 2, LeftIcon = 4, RightIcon = 6 };

    u8 beforeState[0x74];
    StateMgr<C_006F21D8> state;
    typedef Slots<Icon*, 11> IconSlots;
    IconSlots icons;
    u8 beforeBindings[0x100 - 0xc4];
    Bindings bindings;
    u8 beforeSelection[4];
    s8 selection;
    s8 pending;
    bool active;
    s8 fast;

    bool hasMovement() const {
        if (pending)
            return true;
        return false;
    }

    void func_00460710();
};

void C_006F21D8::func_00460710()
{
    if (state.count.v & 1) {
        for (IconSlots::Iterator it = icons.begin(), end = icons.end(); it != end; ++it) {
            Icon& icon = **it;
            int item = icon.item;
            if ((u32)(item - 18) <= 4)
                icon.picture.func_0031B6A0(item, false);
        }
    }

    if (hasMovement())
        bindings.phase = 0;
    if (bindings.phase > 0) {
        --bindings.phase;
        return;
    }

    const u8& requested = bindings.direction;
    if (requested == Left && icons[LeftIcon]->animation.ready()) {
        state.func_0066DA28(Left);
    } else if (requested == Right && icons[RightIcon]->animation.ready()) {
        state.func_0066DA28(Right);
    } else if (pending < 0 && icons[LeftIcon]->animation.ready()) {
        active = false;
        state.func_0066DA28(Left);
    } else if (pending > 0 && icons[RightIcon]->animation.ready()) {
        active = false;
        state.func_0066DA28(Right);
    }
}

template struct StateMgr<C_006F21D8>;
