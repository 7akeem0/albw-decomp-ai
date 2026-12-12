typedef unsigned int u32;

struct Font;

struct FontSize {
    float width;
    float height;
};

struct Color {
    unsigned char r, g, b, a;
};

struct TextColors {
    Color colors[2];

    void setColors(Color top, Color bottom)
    {
        colors[0] = top;
        colors[1] = bottom;
    }
};

struct Out {
    TextColors textColors;
    unsigned char unknown08[8];
    float x;
    float y;
    unsigned char unknown18[8];
    u32 layer;
    Font* font;
    unsigned char unknown28[8];
    float limit;
    u32 filter;
    u32 category;
    unsigned char unknown3C[4];
    u32 flags;
    void* textResource;
};

struct C_006F0184 {
    unsigned char unknown00[0x3C];
    float limit;
    unsigned char unknown40[0x6C];
    Color colors[2];
    Font* mB4;
    FontSize fontSize;
    u32 category;
    u32 filter;
    void* textResource;
    unsigned char unknownCC[4];
    unsigned char modes;
    unsigned char unknownD1[3];
    u32 layer;
    unsigned char unknownD8[0x1C];
    unsigned char mF4;

    u32 getFlags() const;
};

inline u32 C_006F0184::getFlags() const
{
    u32 flags = 0;
    switch (mF4 & 3) {
    case 1: break;
    case 2: flags = 1; break;
    case 3: flags = 2; break;
    default:
        switch (modes & 3) {
        case 0: flags = 1; break;
        case 2: flags = 2; break;
        }
        break;
    }

    switch (modes & 3) {
    case 0: flags |= 0x10; break;
    case 2: flags |= 0x20; break;
    }

    switch ((modes >> 2) & 3) {
    case 0: flags |= 0x100; break;
    case 2: flags |= 0x200; break;
    }
    return flags;
}

extern "C" void func_0041E694(Out*, float, float);

extern "C" void func_00405684(const C_006F0184* self, Out* out)
{
    out->x = 0.0f;
    out->y = 0.0f;
    out->font = self->mB4;
    if (self->mB4) {
        func_0041E694(out, self->fontSize.width, self->fontSize.height);
        out->category = self->category;
        out->filter = self->filter;
        if (self->mF4 & 0x40)
            out->limit = self->limit;
        else
            out->limit = 3.4028234663852886e+38f;
    }

    if (self->textResource)
        out->textResource = self->textResource;

    out->flags = self->getFlags();
    out->textColors.setColors(self->colors[0], self->colors[1]);
    out->layer = self->layer;
}
