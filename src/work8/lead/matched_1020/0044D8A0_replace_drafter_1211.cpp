struct LayoutRenderer {
};

struct LayoutTrack_00231994 {
    short mode;
    short slot;
    float frame;
    LayoutRenderer* renderer;

    void configure(short, LayoutRenderer*, short);
    void bind(short, short, LayoutRenderer*);
    void func_002317C0(float);
    void func_002313DC();
};

typedef LayoutTrack_00231994 LayoutTrack;

void LayoutTrack_00231994::configure(short playbackMode, LayoutRenderer* layout,
                                     short index)
{
    renderer = layout;
    slot = index;
    mode = playbackMode;
}

void LayoutTrack_00231994::bind(short playbackMode, short index,
                                LayoutRenderer* layout)
{
    renderer = layout;
    slot = index;
    mode = playbackMode;
}

struct SafeText_006F5980 {
    virtual ~SafeText_006F5980() {}
    virtual void assure() const;
    const char* text;

    SafeText_006F5980(const char* value) : text(value) {}
};

struct Point {
    float x;
    float y;
};

struct Child {
    char padding_000[0x15c];
    unsigned char mode;
    void func_00446A68(Point&, unsigned char);
    void func_00448700();
};

struct Panel {
    char gap00[0x1c];
    LayoutRenderer* renderer;
    char gap20[0x54];
    LayoutTrack track;
    char gap80[0x24];
    LayoutTrack last;
    char gapb0[0x24];
    bool active;
    char gapd5[0x0b];
    Point origin;
    Point target;
    char gapf0[0x0c];
    Point position;
    float speed;
    unsigned char id;
    char gap109[0x23];
    Child* child;

    void func_00533078(const SafeText_006F5980&, int);
    void func_0044D8A0();
};

void Panel::func_0044D8A0()
{
    last.func_002313DC();
    if (child->mode != 2) {
        track.configure(0, renderer, 2);
        track.func_002317C0(1.0f);
        func_00533078(SafeText_006F5980("SE_S_MAP_PIN_STICK_FIELD"), 0);
    } else {
        track.bind(0, 1, renderer);
        track.func_002317C0(1.0f);
        func_00533078(SafeText_006F5980("SE_S_MAP_PIN_STICK"), 0);
    }

    active = true;
    child->func_00446A68(target, id);
    Point* d = &position;
    *d = origin;
    speed = 8.0f;
    if (child != 0)
        child->func_00448700();
}
