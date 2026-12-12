typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

struct Vec2 {
    float x;
    float y;
};

struct Owner {
    u8 pad[0xd];
    u8 kind;
    u8 state;
};

struct BitFlag16 {
    u16 bits;

    void set(u16 mask) { bits |= mask; }
    void reset(u16 mask) { bits &= ~mask; }
    bool isOn(u16 mask) const { return (bits & mask) != 0; }
};

struct HitBox {
    Owner* owner;
    void* pane;
    s32 holdFrames;
    u32 confirmKeyMask;
    u32 shortcutKeyMask;
    signed char gridIndex;
    u8 pad15;
    BitFlag16 flags;

    bool isTouched() const {
        return flags.isOn(0x8);
    }
};

extern "C" int func_004077E4(void* pane, const Vec2* pt);

extern "C" bool func_002BFF00(HitBox* self, bool touching, bool trigger, const Vec2* pt) {
    self->flags.reset(0x30);

    Owner* owner = self->owner;
    if (!owner || owner->kind != 3 || owner->state != 3) {
        self->holdFrames = 0;
        self->flags.reset(0x8);
        return false;
    }

    if (!self->flags.isOn(0x40) || !self->pane) {
        return self->isTouched();
    }

    if (touching) {
        if (func_004077E4(self->pane, pt)) {
            if (self->flags.isOn(0x8)) {
                self->holdFrames++;
            } else if (trigger) {
                self->holdFrames = 0;
                self->flags.set(0x8);
            }
        } else {
            if (self->flags.isOn(0x8)) {
                self->flags.set(0x20);
            }
            self->holdFrames = 0;
            self->flags.reset(0x8);
        }
    } else {
        if (self->flags.isOn(0x8)) {
            self->flags.set(0x10);
        }
        self->holdFrames = 0;
        self->flags.reset(0x8);
    }

    return self->isTouched();
}
