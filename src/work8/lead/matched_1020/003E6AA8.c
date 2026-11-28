#include "../../../../tools/armcc/4.1/b1049/include/stdarg.h"

extern int func_0010013C(char *out, unsigned capacity, const char *format, va_list args);

static inline int formatBounded(char *out, unsigned capacity, unsigned limit, const char *format, va_list args)
{
    unsigned size = limit + 1;
    if (capacity > size)
        capacity = size;
    return func_0010013C(out, capacity, format, args);
}

int func_003E6AA8(char *out, unsigned capacity, unsigned limit, const char *format, ...)
{
    va_list args;
    va_start(args, format);
    int written = formatBounded(out, capacity, limit, format, args);
    va_end(args);
    return written;
}
