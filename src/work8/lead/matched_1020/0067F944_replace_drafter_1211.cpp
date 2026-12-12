typedef unsigned short u16;

struct Rect30 {
    float left, top, right, bottom;
    Rect30() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f) {}
};

struct TextWriter30 {
    enum Alignment {
        LineCenter = 1, LineRight = 2, LineMask = 3,
        Center = 0x10, Right = 0x20, HorizontalMask = 0x30,
        Middle = 0x100, Bottom = 0x200, Baseline = 0x300,
        VerticalMask = 0x300
    };

    char beforeCursor[0x10];
    float cursorX, cursorY;
    char beforeAlignment[0x40 - 0x18];
    unsigned alignment;
    unsigned writerFlags;

    ~TextWriter30();
    void measure(Rect30* bounds, const u16* text, int length) const;
    float func_0056F410();
    float func_0067F944(float* x, float* y, const u16* text, int length);
};

extern "C" void func_0067FFC8(TextWriter30*, Rect30*, const u16*, int);
extern "C" float func_0059090C(float);
extern "C" float func_0067FB14(const TextWriter30*, const u16*, int);

inline void TextWriter30::measure(Rect30* bounds, const u16* text, int length) const {
    TextWriter30 measurement = *this;
    func_0067FFC8(&measurement, bounds, text, length);
}

float TextWriter30::func_0067F944(float* x, float* y, const u16* text, int length) {
    float width = 0.0f;
    float height = 0.0f;

    {
        const unsigned mask = VerticalMask | HorizontalMask | LineMask;
        if ((alignment & mask) != Baseline && (alignment & mask) != 0) {
            Rect30 bounds;
            measure(&bounds, text, length);
            width = bounds.left + bounds.right;
            height = bounds.top + bounds.bottom;
        }
    }

    const float half = 0.5f;
    unsigned horizontal = alignment & HorizontalMask;
    if (horizontal == Center)
        *x -= func_0059090C(width * half);
    else if (horizontal == Right)
        *x -= width;

    unsigned vertical = alignment & VerticalMask;
    if (vertical == Middle)
        *y -= func_0059090C(height * half);
    else if (vertical == Bottom)
        *y -= height;

    switch (alignment & LineMask) {
    case LineCenter: {
        float textWidth = func_0067FB14(this, text, length);
        float halfWidth = width * half;
        float halfTextWidth = textWidth * half;
        float roundedWidth = func_0059090C(halfWidth);
        float offset = roundedWidth - func_0059090C(halfTextWidth);
        cursorX = *x + offset;
        break;
    }
    case LineRight: {
        float textWidth = func_0067FB14(this, text, length);
        cursorX = *x + (width - textWidth);
        break;
    }
    default:
        cursorX = *x;
        break;
    }

    if ((alignment & VerticalMask) == Baseline)
        cursorY = *y;
    else
        cursorY = func_0056F410() + *y;
    return width;
}
