struct Color {
    unsigned char r, g, b, a;
};

struct TextColors {
    Color colors[2];
};

struct Font;
struct CharWidths {
    signed char left;
    unsigned char glyphWidth;
    unsigned char charWidth;
};

struct Glyph {
    const void* texture;
    CharWidths widths;
};

struct Out {
    TextColors textColors;
    float scaleX, scaleY;
    float x, y, z;
    float fixedWidth;
    unsigned int layer;
    Font* font;
    void* buffer;
    unsigned char dirty;
    bool useFixedWidth;

    float func_0041E2D8(const Glyph& glyph);
};

extern "C" void func_0041E368(Out*, const Glyph&, float);

float Out::func_0041E2D8(const Glyph& glyph)
{
    const CharWidths& metrics = glyph.widths;
    float scale = scaleX;
    float advance;
    float offset;
    if (useFixedWidth) {
        float margin = (fixedWidth - metrics.charWidth * scale) / 2.0f;
        offset = margin + metrics.left * scale;
        advance = fixedWidth;
    } else {
        advance = metrics.charWidth * scale;
        offset = metrics.left * scale;
    }

    func_0041E368(this, glyph, x + offset);
    x += advance;
    return advance;
}
