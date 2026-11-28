typedef unsigned int u32;
typedef int s32;

extern "C" void func_0010E3C4(void* dst, const void* src, u32 size);

// Read-only string view; vptr 006F5988 (slot 2 terminates the text, a no-op here).
struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    virtual void assure() const;
    const char* text;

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

// The destination supplies its writable capacity at offset 8.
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

struct Owner { char prefix[0x10]; SafeString_006F5980 source; };
extern "C" void func_0057E1CC(Owner* self, WritableString* output)
{
    output->copy(self->source);
}
