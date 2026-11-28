#include "../../../../tools/armcc/4.1/b1049/include/stdarg.h"

struct WideStringBuffer {
    virtual ~WideStringBuffer();
    unsigned short *text;
    int capacity;
};

extern "C" int func_001006FC(unsigned short *out, unsigned capacity, const unsigned short *format, va_list args);

int func_004994FC(WideStringBuffer *buffer, const unsigned short *format, ...)
{
    va_list args;
    va_start(args, format);
    unsigned short *text = buffer->text;
    int size = buffer->capacity;
    int count = func_001006FC(text, size, format, args);
    va_end(args);
    if (count < 0 || count >= size) {
        text[size - 1] = 0;
        count = size - 1;
    }
    return count;
}
