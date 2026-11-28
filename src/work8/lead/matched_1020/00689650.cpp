#include "../../../../tools/armcc/4.1/b1049/include/stdarg.h"

struct TextView {
    explicit TextView(const char* start) : text(start) {}
    virtual ~TextView();
    virtual void terminate() const;

    const char* text;
};

// Address suffixes identify vtable starts. The object holds the address point at +8.
struct TextBuffer_006F7080 : TextView {
    TextBuffer_006F7080(char* start, int size) : TextView(start), capacity(size)
    {
        if (size <= 0) {
            text = 0;
            capacity = 0;
            return;
        }
        char* buffer = writable();
        buffer[capacity - 1] = '\0';
    }

    virtual ~TextBuffer_006F7080();
    virtual void terminate() const;
    char* writable() const { return const_cast<char*>(text); }
    int func_00111A20(const char* format, va_list args);

    int capacity;
};

template <int Size>
struct FixedText_006F6B88 : TextBuffer_006F7080 {
    FixedText_006F6B88() : TextBuffer_006F7080(storage, Size)
    {
        *writable() = '\0';
    }
    virtual ~FixedText_006F6B88();

    char storage[Size];
};

template <int Size>
struct FormattedText_006F6FA4 : FixedText_006F6B88<Size> {
    FormattedText_006F6FA4(const char* format, ...);
    virtual ~FormattedText_006F6FA4();
};

template <int Size>
FormattedText_006F6FA4<Size>::FormattedText_006F6FA4(const char* format, ...)
{
    va_list args;
    va_start(args, format);
    this->func_00111A20(format, args);
    va_end(args);
}

template FormattedText_006F6FA4<256>::FormattedText_006F6FA4(const char*, ...);
