typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;

const int ItemCount = 20;
enum { SlotX = ItemCount, SlotY, KeyX = 8, KeyY = 16, DirectionMask = 0xff0000 };

struct Page { char pad[0x70]; u8 padIndex; };

struct TouchMgr { bool func_005228A4(Page*); };
extern "C" TouchMgr* data_0070B850;

struct PadState {
    u32 trig, held, repeat;
    bool triggered(u32 mask) const { return (trig & mask) != 0; }

    // The 20 item slots are numbered down each column.
    static int move(int i, u32 presses, u32 repeat) {
        u32 dir = repeat | presses;
        if (dir & 0x880000) {
            i -= 4;
            if (i < 0) i += ItemCount;
        } else if (dir & 0x440000) {
            i += 4;
            if (i >= ItemCount) i -= ItemCount;
        } else if (dir & 0x110000) {
            --i;
            if ((i & 3) == 3) i += 4;
        } else if (dir & 0x220000) {
            ++i;
            if (!(i & 3)) i -= 4;
        }
        return i;
    }
};

struct Pad { char pad[16]; PadState keys; char tail[0x174]; };

struct Controllers {
    Pad pads[4];
    Pad& operator[](u32 i) { return pads[i]; }
};

struct Input {
    char pad[16];
    Controllers controllers;
    Pad& at(u32 index) { return controllers[index]; }
};
extern "C" Input* data_007124F0;
inline Pad& controller(u8 id) { return data_007124F0->at(id); }

struct StateMgr { int state; s8 kind; };
extern "C" void func_0066BE5C(StateMgr*, int);
extern "C" void func_0066BF2C(StateMgr*, int);
extern "C" void func_0066E7A0(StateMgr*, int);

struct Pane { char pad[0x54]; float x; char gap[12]; float y; };

struct Layout { char pad[16]; Pane* root; };

struct Resource { Layout* layout; void func_00167E04(Pane*, unsigned); };

struct Cursor;
struct Track {
    unsigned short mode, index;
    float frame;
    Resource* owner;
    void setup(short anim, short start, const Cursor& cursor);
    void func_00231340();
    void func_002317C0(float);
    void func_00231448();
};

struct Icon {
    char pad[0x1c];
    Resource* renderer;
    char gap[0x18];
    StateMgr info;
    char pad40[0x94];
    Track anim;
    s8 item;
    u8 enabled;
    bool blocked() const { return info.kind == 2 || info.kind == 3; }
    void pick() {
        func_0066BE5C(&info, 2);
        anim.func_00231340();
    }
};

struct Shortcut {
    char pad[0x3c];
    u8 state;
    char gap[0xba];
    u8 enabled;
    bool available() const { return enabled && state != 11; }
};

struct Button { char pad[0x68]; void func_0031B6A0(int, bool); };

struct Drag {
    char pad[0x20];
    StateMgr states;
    char pad28[0x1c];
    Button button;
    float x, y;
    s8 item;
    void start(Icon* icon) {
        s8 id = icon->item;
        button.func_0031B6A0(id, false);
        item = id;
        Pane* root = icon->renderer->layout->root;
        x = root->x;
        y = root->y;
        func_0066BF2C(&states, 1);
    }
};

struct ShortcutStyle { bool useGlow; };

struct Cursor {
    char pad[13];
    s8 mode;
    u8 state;
    char gap[13];
    Resource* renderer;
    char pad20[0x3c];
    Track glow, animation;
    Pane* marker;
    u8 kind, enabled;
    bool open() const { return mode || state; }

    void setGlow(ShortcutStyle style) {
        enabled = style.useGlow;
        if (open()) refresh();
    }
    void refresh() {
        if (enabled && kind != 3) {
            glow.func_002317C0(1.0f);
        } else {
            glow.func_00231448();
            renderer->func_00167E04(marker, 0);
        }
    }
    void play(int index) {
        animation.setup(index, 0, *this);
        animation.func_002317C0(1.0f);
    }
};

void Track::setup(short anim, short start, const Cursor& cursor) {
    owner = cursor.renderer;
    index = anim;
    mode = start;
}

struct Panel { void func_002BEE00(); };

template<class T, u32 N>
struct Slots {
    T items[N];
    T& operator[](int i) {
        if ((u32)i >= N) return items[0];
        return items[i];
    }
};

struct ItemPanel {
    char pad[16];
    Page* page;
    char gap[0xdc];
    StateMgr states;
    char padF8[0x70];
    Slots<Icon*, ItemCount> icons;
    char gap1[0x3c];
    Shortcut* x;
    Shortcut* y;
    Panel* panel;
    Drag* drag;
    char gap2[0x18];
    Cursor cursor;
    char gap3[0x308-0x298];
    s8 current, previous, picked;

    int assign(int slot, Cursor*& target) {
        // The icon state change can update the selection. Read it again for the drag.
        drag->start(icons[picked]);
        current = slot;
        func_0066E7A0(&states, 3);
        panel->func_002BEE00();

        ShortcutStyle style = { slot == SlotX };
        if (slot == SlotY) cursor.setGlow(style);
        target = &cursor;
        if (style.useGlow) return target->kind == 0 ? 7 : 5;
        return target->kind == 0 ? 8 : 6;
    }

    void func_00478CB8(int, bool);
};

extern "C" int func_004778C8(ItemPanel* p) {
    int next = -1;
    bool repeat = false;
    Page* page = p->page;
    if (!data_0070B850->func_005228A4(page)) return next;

    const PadState& keys = controller(page->padIndex).keys;
    if (p->current < 0) {
        if (keys.triggered(DirectionMask)) next = 16;
    } else {
        Cursor* target;
        int animation = -1;
        if (!p->cursor.open()) {
            if (keys.triggered(DirectionMask)) next = p->current;
        } else if (keys.triggered(KeyX) && p->x->available()) {
            if (p->icons[p->current]->enabled && !p->icons[p->current]->blocked()) {
                p->picked = p->current;
                p->icons[p->picked]->pick();
                animation = p->assign(SlotX, target);
            }
        } else if (keys.triggered(KeyY) && p->y->available()) {
            if (p->icons[p->current]->enabled && !p->icons[p->current]->blocked()) {
                p->picked = p->current;
                p->icons[p->picked]->pick();
                animation = p->assign(SlotY, target);
            }
        } else {
            int i = PadState::move(p->current, keys.trig, keys.repeat);
            if (i != p->current) {
                next = i;
                if (!keys.triggered(DirectionMask)) repeat = true;
            }
        }
        if (animation >= 0) target->play(animation);
    }
    if (next >= 0) {
        p->func_00478CB8(next, repeat);
        p->current = next;
        p->previous = next;
    }
    return next;
}
