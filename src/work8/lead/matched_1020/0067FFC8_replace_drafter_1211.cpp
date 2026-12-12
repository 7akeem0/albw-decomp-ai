typedef unsigned short u16;

struct TextWriter30 {
    char beforeCursor[0x10];
    float cursorX, cursorY;
    char beforeAlignment[0x40 - 0x18];
    unsigned alignment;
    unsigned writerFlags;

    ~TextWriter30();
};

inline float minimum(float a, float b) { return a > b ? b : a; }
inline float maximum(float a, float b) { return a < b ? b : a; }

struct Rect30 {
    float left, top, right, bottom;

    Rect30() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f) {}
};

extern "C" int func_0067FB90(TextWriter30*, Rect30*, const u16**, int);

extern "C" void func_0067FFC8(TextWriter30* writer, Rect30* bounds, const u16* text, int length)
{
    const u16* end = text + length;
    const u16* cursor = text;

    bounds->left = 0.0f;
    bounds->right = 0.0f;
    bounds->top = 0.0f;
    bounds->bottom = 0.0f;
    writer->cursorX = 0.0f;
    writer->cursorY = 0.0f;

    do {
        Rect30 line;
        func_0067FB90(writer, &line, &cursor, length);
        length = end - cursor;

        bounds->left = minimum(bounds->left, line.left);
        bounds->top = minimum(bounds->top, line.top);
        bounds->right = maximum(bounds->right, line.right);
        bounds->bottom = maximum(bounds->bottom, line.bottom);
    } while (length > 0);
}
