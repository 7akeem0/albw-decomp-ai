// 0010BEC4 assigns a bounded string to the selected state name.
typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

extern "C" void func_0010E3C4(void* dst, const void* src, u32 size);

// Read-only string view; vptr 006F5988 (slot 2 terminates the text, a no-op here).
struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    virtual void assure() const;
    const char* text;

    SafeString_006F5980(const char* s) : text(s) {}
    const char* cstr() const { assure(); return text; }
    s32 calcLength() const { return boundedLength(cstr()); }
    static s32 boundedLength(const char* p)
    {
        s32 n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000)
            return 0;
        return n;
    }
};

// 24-character string buffer; constructor 0010BDF0.
struct WritableString : SafeString_006F5980 {
    s32 capacity;

    static void moveChars(char* dest, const char* source, s32 n)
    {
        func_0010E3C4(dest, source, n);
    }
    s32 copy(const SafeString_006F5980& src, s32 len = -1)
    {
        char* dst = const_cast<char*>(text);
        if (len < 0)
            len = src.calcLength();
        if (capacity <= len)
            len = capacity - 1;
        moveChars(dst, src.cstr(), len);
        dst[len] = 0;
        return len;
    }
};

struct Name_0010BDF0 : WritableString {
    char storage[24];
    Name_0010BDF0();
};

template <typename E>
struct Buffer {
    s32 size;
    E* buffer;

    E& operator[](s32 i)
    {
        if ((u32)i < (u32)size)
            return buffer[i];
        return buffer[0];
    }
};

struct StateMgrBase_0010A794 {
    u32 count;
    s8 current;
    s8 next;
    u8 stateCount;
    Buffer<Name_0010BDF0> names;
    void* timeline;
    StateMgrBase_0010A794();
    void setStateName(s32 i, const SafeString_006F5980& s);
};


void StateMgrBase_0010A794::setStateName(s32 i, const SafeString_006F5980& s)
{
    names[i].copy(s);
}
