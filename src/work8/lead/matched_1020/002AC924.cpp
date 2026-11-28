typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

struct Link {
    char p0[0x782];
    u16 m782;               // 0x782 full value
    u16 m784;               // 0x784 current value
    char p786[0x7fc - 0x786];
    u8 m7fc;                // 0x7fc mode
};

struct Cam {
    char p0[0x34];
    Link* m34;              // 0x34
};

extern "C" void func_002AFEF0(Cam*, int, u32, int, int, f32);

static inline u8 refill(Cam* self, u32& frames)
{
    if (self->m34->m7fc == 5) {
        Link* link = self->m34;
        if (link->m784 == 0)
            link->m784 = link->m782;
        frames = self->m34->m784;
    } else {
        frames = 300;
    }
    return self->m34->m7fc;
}

extern "C" void func_002AC924(Cam* self)
{
    u32 frames;
    u8 mode = refill(self, frames);
    if (mode != 2)
        func_002AFEF0(self, 7, frames, 1, 0, 0.8f);
    else
        func_002AFEF0(self, 0, 0, 0, 0, 0.8f);
}
