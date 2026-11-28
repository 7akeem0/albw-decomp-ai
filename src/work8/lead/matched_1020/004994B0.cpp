#include "../../../../tools/armcc/4.1/b1049/include/stdarg.h"

struct NarrowStringBuffer {
    virtual ~NarrowStringBuffer();
    virtual void assureTermination() const;
    char *text;
    int capacity;
};

extern "C" int func_0010013C(char *out, unsigned capacity, const char *format, va_list args);

int func_004994B0(NarrowStringBuffer *buffer, const char *format, ...)
{
    va_list args;
    va_start(args, format);
    char *text = buffer->text;
    int size = buffer->capacity;
    int count = func_0010013C(text, size, format, args);
    va_end(args);
    if (count < 0 || count >= size) {
        text[size - 1] = 0;
        count = size - 1;
    }
    return count;
}
