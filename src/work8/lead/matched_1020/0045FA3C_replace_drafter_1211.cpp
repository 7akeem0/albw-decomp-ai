struct Animations;
struct MenuControl {
    short frame;
    short mode;
    unsigned char pad4[4];
    Animations* target;

    void func_00231448();
    void func_002317C0(float speed);
    void setup(Animations* t, short m, short f);
};

void MenuControl::setup(Animations* t, short m, short f) {
    target = t;
    mode = m;
    frame = f;
}

struct Layout {
    char pad0[0x1c];
    Animations* animations;
};

struct Icon : Layout {
    char pad20[0x70 - 0x20];
    MenuControl track;

    void play(short mode, short frame, float speed) {
        track.func_00231448();
        track.setup(animations, mode, frame);
        track.func_002317C0(speed);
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
    short pad1c;
    short phase;
};

struct C_006F21D8 : Layout {
    char pad20[0x98 - 0x20];
    Slots<Icon*, 11> icons;
    char padc4[0x100 - 0xc4];
    Bindings bindings;
    char pad120[4];
    signed char selection;
    signed char pending;
    bool active;
    signed char fast;

    void func_0045FA3C();
};

void C_006F21D8::func_0045FA3C() {
    bindings.track.func_00231448();
    float speed = 1.0f;
    if (!(active || fast)) {
        bindings.phase = 5;
        bindings.track.setup(animations, 2, 0);
        bindings.track.func_002317C0(speed);
        icons[6]->play(0, 0, speed);
        icons[5]->play(0, 2, speed);
    } else {
        bindings.phase = 0;
        bindings.track.setup(animations, 4, 0);
        if (fast) speed = 3.0f;
        bindings.track.func_002317C0(speed);
        icons[6]->play(1, 0, speed);
        icons[5]->play(1, 2, speed);
    }
    if (pending > 0) --pending;
}



