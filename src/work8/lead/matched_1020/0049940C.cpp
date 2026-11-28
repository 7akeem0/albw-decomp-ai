#include "../../../../tools/armcc/4.1/b1049/include/stdarg.h"

struct StringIndex {
    int value;
    StringIndex(int n) : value(n) {}
    operator int() const { return value; }
    StringIndex &operator++() { ++value; return *this; }
};

struct NarrowStringBuffer {
    virtual ~NarrowStringBuffer();
    virtual void assureTermination() const;
    char *text;
    int capacity;

    const char *cstr() const { assureTermination(); return text; }
    static int bounded(const char *p) {
        StringIndex n(0);
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000)
            return 0;
        return n;
    }
    int length() const { return bounded(cstr()); }
};

extern "C" int func_0010013C(char *out, unsigned capacity, const char *format, va_list args);

static inline int writeClamped(char *text, int size, const char *format, va_list args)
{
    int count = func_0010013C(text, size, format, args);
    if (count < 0 || count >= size) {
        text[size - 1] = 0;
        count = size - 1;
    }
    return count;
}

static inline int appendFormatV(NarrowStringBuffer *buffer, const char *format, va_list args)
{
    char *text = buffer->text;
    int length = buffer->length();
    text += length;
    int size = buffer->capacity - length;
    return writeClamped(text, size, format, args) + length;
}

int func_0049940C(NarrowStringBuffer *buffer, const char *format, ...)
{
    va_list args;
    va_start(args, format);
    int result = appendFormatV(buffer, format, args);
    va_end(args);
    return result;
}
