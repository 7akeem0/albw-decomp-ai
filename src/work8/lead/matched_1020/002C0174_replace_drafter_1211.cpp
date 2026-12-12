struct Button;
struct Pane;

struct KeyState {
    unsigned trigger, release, repeat;
    char reserved[0x100];
    unsigned hold;

    bool pressed(unsigned mask, unsigned acceptRepeat) const {
        return acceptRepeat ? ((trigger | repeat) & mask) != 0 : (trigger & mask) != 0;
    }
};

struct HitBox {
    Button* owner;
    Pane* bounds;
    int holdFrames;
    unsigned confirm, shortcut;
    signed char gridIndex;
    enum Flag { Focused = 2, Decided = 4, Held = 0x80, AcceptRepeat = 0x100 };
    struct Flags {
        unsigned short bits;
        void clear(unsigned mask) { bits &= ~mask; }
        void set(unsigned mask, bool enabled) {
            if (enabled)
                bits |= mask;
            else
                bits &= ~mask;
        }
    } flags;

    bool func_002C0174(const KeyState& keys);
};

bool HitBox::func_002C0174(const KeyState& keys) {
    Flags& state = flags;
    state.clear(Decided | Held);
    if (!confirm)
        return false;
    state.set(Held, (keys.hold & confirm) != 0);
    const unsigned short bits = flags.bits;
    if (!keys.pressed(confirm, bits & AcceptRepeat))
        return false;
    flags.bits = bits | Held;
    if (!(flags.bits & Focused))
        return false;
    flags.bits |= Decided;
    return true;
}
