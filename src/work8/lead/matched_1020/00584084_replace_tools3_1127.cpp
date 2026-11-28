#ifndef ASTRA_STRINGS_H
#define ASTRA_STRINGS_H
extern "C" void func_0010E3C4(void*, const void*, unsigned);
struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    virtual void assure() const;
    const char* text;

    SafeString_006F5980(const char* value) : text(value) {}
    const char* cstr() const { assure(); return text; }
    int length() const { return boundedLength(cstr()); }
    static int boundedLength(const char* p) {
        int n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000) return 0;
        return n;
    }
};

struct Buffered_006F7080 : SafeString_006F5980 {
    virtual ~Buffered_006F7080();
    virtual void assure() const;
    int capacity;
    Buffered_006F7080(char* storage, int size) : SafeString_006F5980(storage), capacity(size) {
        if (size <= 0) {
            text = 0;
            capacity = 0;
            return;
        }
        writable()[capacity - 1] = 0;
    }
    char* writable() const { return const_cast<char*>(text); }
    static void moveChars(char* dest, const char* source, int length) {
        func_0010E3C4(dest, source, length);
    }
    int copy(const SafeString_006F5980& src, int length = -1) {
        char* dest = const_cast<char*>(text);
        if (length < 0) length = src.length();
        if (capacity <= length) length = capacity - 1;
        moveChars(dest, src.cstr(), length);
        dest[length] = 0;
        return length;
    }
};

struct WideString_006F5994 {
    virtual ~WideString_006F5994() {}
    virtual void assure() const;
    const unsigned short* text;

    WideString_006F5994(const unsigned short* value) : text(value) {}
    const unsigned short* cstr() const { assure(); return text; }
    int length() const { return boundedLength(cstr()); }
    static int boundedLength(const unsigned short* p) {
        int n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000) return 0;
        return n;
    }
};

struct WideBuffer : WideString_006F5994 {
    virtual void assure() const;
    int capacity;
    WideBuffer(unsigned short* storage, int size) : WideString_006F5994(storage), capacity(size) {
        if (size <= 0) {
            text = 0;
            capacity = 0;
            return;
        }
        writable()[capacity - 1] = 0;
    }
    unsigned short* writable() const { return const_cast<unsigned short*>(text); }
    static void moveChars(unsigned short* dest, const unsigned short* source, int length) {
        func_0010E3C4(dest, source, length * sizeof(unsigned short));
    }
    int copy(const WideString_006F5994& src, int length = -1) {
        unsigned short* dest = const_cast<unsigned short*>(text);
        if (length < 0) length = src.length();
        if (capacity <= length) length = capacity - 1;
        moveChars(dest, src.cstr(), length);
        dest[length] = 0;
        return length;
    }
};
#endif

struct Profile { unsigned char unknown[0xd60]; unsigned short name[11]; };
struct ProfileReader { unsigned char unknown[0x14]; Profile* profile; };
void func_00584084(ProfileReader* reader, WideBuffer* out) {
    if (out && reader->profile && reader->profile->name[0])
        out->copy(WideString_006F5994(reader->profile->name));
}
