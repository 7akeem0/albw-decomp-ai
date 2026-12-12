typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;

struct Playback {
    char padding[0x14];
    float frame;
    char gap18[4];
    float rate, end;
    char gap24[4];
    bool loop;
    char gap29[0x38 - 0x29];

    bool finished() const {
        if (loop) return false;
        if (rate >= 0.0f) return frame == end;
        return frame <= 0.0f;
    }
};

struct LayoutRenderer {
    char padding[8];
    u32 count;
    Playback* records;

    bool finished(short slot) const { return (*this)[slot].finished(); }

    const Playback& operator[](int i) const {
        if ((u32)i >= count) return records[0];
        return records[i];
    }
};

struct MenuControl {
    short frame;
    short mode;
    unsigned char pad4[4];
    LayoutRenderer* target;

    void func_00231448();
    void func_00231340();
    void func_002313DC();
    void func_002317C0(float speed);
    void setup(LayoutRenderer* t, short m, short f);
};

void MenuControl::setup(LayoutRenderer* t, short m, short f) {
    target = t;
    mode = m;
    frame = f;
}

struct Layout {
    char pad0[0x1c];
    LayoutRenderer* animations;
};

struct Icon : Layout {
    char pad20[0x70 - 0x20];
    MenuControl track;
    MenuControl animation;
    s8 item;

    void play(short mode, short frame, float speed) {
        track.func_00231448();
        track.setup(animations, mode, frame);
        track.func_002317C0(speed);
        track.func_00231340();
    }
};

template<class T, unsigned N> struct Slots {
    T items[N];
    unsigned size() const { return N; }
    T& operator[](int i) {
        if ((unsigned)i >= size()) return items[0];
        return items[i];
    }
};

struct Bindings {
    MenuControl track;
    MenuControl confirm;
    signed char items[2];
    signed char slots[2];
    u8 direction, pad1d;
    short phase;
};

struct Shortcut {
    s8 item;
    u8 occupied;
};

struct ShortcutQueue {
    Shortcut* data;
    int capacity;
    int first;
    u32 size;
};

template<class Owner> struct StateMgr {
    u32 storage[9];
    void func_0066DA28(s8);
};

struct C_006F21D8 : Layout {
    char gap20[0x74 - 0x20];
    StateMgr<C_006F21D8> state;
    Slots<Icon*, 11> icons;
    ShortcutQueue shortcuts;
    char gapD4[0x100 - 0xd4];
    Bindings bindings;
    char gap120[4];
    s8 selection, pending;
    bool active;
    s8 fast;

    void func_0045F76C();
    void func_0045FE0C();
    void func_00460554();
};

extern "C" void func_0045FCE4(C_006F21D8*);

void C_006F21D8::func_00460554() {
    if (!animations->finished(bindings.track.mode))
        return;

    if (++selection >= (int)shortcuts.size)
        selection = 0;
    func_0045F76C();

    Icon*& right = icons[6];
    right->play(0, 2, 1.0f);
    icons[5]->play(0, 0, 1.0f);
    bindings.track.func_002313DC();

    if (right->animation.mode != 2 && pending > 0)
        pending = 0;
    if (!pending)
        fast = 0;
    func_0045FCE4(this);

    if ((bindings.direction == 2 && !bindings.phase && right->animation.mode == 2) || pending > 0)
        state.func_0066DA28(2);
    else
        state.func_0066DA28(0);
}
