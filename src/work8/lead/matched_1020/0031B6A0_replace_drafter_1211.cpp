typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

struct Save;
struct X31B3 { u8 pad[0x44]; u8 b44; };
struct Y31B3 { u8 pad[0x70]; u8 b70; };

struct Track {
    u8 pad[0x18];
    void func_002316CC(float frame);
};

struct Layout {
    virtual void initialize();
    virtual void update();
    virtual void apply();
    u8 pad[0x18];
};

struct IconBase {
    virtual void draw();
    u8 pad[0xc];
};

struct S31B3 : IconBase, Layout {
    Y31B3* m2C;
    Track track;
    X31B3* m48;
    s32 currentFrame;
};

extern "C" u32 func_0031BC9C(u32 item);
extern "C" u32 func_0055696C(const Save*, u32 item);
extern "C" void func_0031B348(S31B3*, u32 visible);
extern "C" u32 func_0048ACAC(u32 mask, u32 bit);
extern "C" u32 func_0048AC68(u32 mask);

struct IconInfo {
    enum { InvalidOffset = 0xff };

    float firstFrame;
    u32 flags;

    u8 mask() const { return flags & 0xff; }

    u8 frameOffset(u32 level) const {
        return decodeOffset(flags, level);
    }

    static u8 decodeOffset(u32 packed, u32 level) {
        const u8 bits = packed & 0xff;
        const u8 bit = level - 1;
        const u32 flag = 1u << bit;
        const bool present = (bits & flag) != 0;
        if (present)
            return func_0048ACAC(bits, level - 1) - 1;
        return InvalidOffset;
    }
};

extern Save* data_0070FB60;
extern const IconInfo data_00714400[];

extern "C" void func_0031B6A0(S31B3* self, u32 item, bool keepVisibility) {
    if (!self->m2C)
        return;

    const u32 index = func_0031BC9C(item);
    u32 level;
    if (!data_0070FB60 || index >= 32 ||
        (level = func_0055696C(data_0070FB60, item)) == 0) {
        func_0031B348(self, 0);
        return;
    }
    if (!keepVisibility)
        func_0031B348(self, 1);

    const IconInfo& icon = data_00714400[index];
    const u8 offset = icon.frameOffset(level);
    if (offset == IconInfo::InvalidOffset)
        return;

    float frame = icon.firstFrame;
    if (offset > (s32)func_0048AC68(icon.mask()))
        return;

    frame += offset;
    const s32 nextFrame = (s32)frame;
    if (self->currentFrame == nextFrame)
        return;

    self->track.func_002316CC((float)nextFrame);
    self->apply();
    self->currentFrame = nextFrame;
}

