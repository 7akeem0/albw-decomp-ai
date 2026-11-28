#ifndef ASTRA_ROUND12_FORMAT64_H
#define ASTRA_ROUND12_FORMAT64_H
#ifndef ASTRA_STRINGS_H
#define ASTRA_STRINGS_H
extern "C" void func_0010E3C4(void*, const void*, unsigned);
struct SafeText_006F5980 {
    virtual ~SafeText_006F5980() {}
    virtual void assure() const;
    const char* text;

    SafeText_006F5980(const char* const& value) : text(value) {}
    const char* cstr() const { assure(); return text; }
    bool func_006916F0(const SafeText_006F5980& pattern) const;
    int length() const { return boundedLength(cstr()); }
    static int boundedLength(const char* p) {
        int n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000) return 0;
        return n;
    }
};

struct Buffered_006F7080 : SafeText_006F5980 {
    virtual ~Buffered_006F7080() {}
    virtual void assure() const {
        writable()[capacity - 1] = 0;
    }
    int capacity;
    Buffered_006F7080(char* storage, int size) : SafeText_006F5980(storage), capacity(size) {
        if (capacity <= 0) {
            text = 0;
            capacity = 0;
        } else {
            writable()[capacity - 1] = 0;
        }
    }
    char* writable() const { return const_cast<char*>(text); }
    int func_00689928(const SafeText_006F5980& source, int count);
    static void moveChars(char* dest, const char* source, int length) {
        func_0010E3C4(dest, source, length);
    }
    int copy(const SafeText_006F5980& src, int length = -1) {
        char* dest = const_cast<char*>(text);
        if (length < 0) length = src.length();
        if (capacity <= length) length = capacity - 1;
        moveChars(dest, src.cstr(), length);
        dest[length] = 0;
        return length;
    }
};

struct WideText_006F5994 {
    virtual ~WideText_006F5994() {}
    virtual void assure() const;
    const unsigned short* text;

    WideText_006F5994(const unsigned short* value) : text(value) {}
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

struct WideBuffer : WideText_006F5994 {
    virtual void assure() const;
    int capacity;
    WideBuffer(unsigned short* storage, int size) : WideText_006F5994(storage), capacity(size) {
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
    int copy(const WideText_006F5994& src, int length = -1) {
        unsigned short* dest = const_cast<unsigned short*>(text);
        if (length < 0) length = src.length();
        if (capacity <= length) length = capacity - 1;
        moveChars(dest, src.cstr(), length);
        dest[length] = 0;
        return length;
    }
};
#endif

struct FormatStorage_006F6C3C : Buffered_006F7080 {
    char storage[64];
    FormatStorage_006F6C3C() : Buffered_006F7080(storage, sizeof(storage)) {
#ifdef ASTRA_FORMAT_THROUGH_VIEW
        *writable() = 0;
#else
        storage[0] = 0;
#endif
    }
    virtual ~FormatStorage_006F6C3C() {}
};

struct FormatName_006F5C90 : FormatStorage_006F6C3C {
    virtual ~FormatName_006F5C90() {}
    int func_004994B0(const char* format, ...);
};

struct NameEntry {
    const char* format;
    int alternate;
    unsigned argument;
};
extern NameEntry data_007120E4[13];
struct NameService {
    bool func_00539000(Buffered_006F7080& name);
    void func_00297138(const SafeText_006F5980& name);
    void func_00296784(const SafeText_006F5980& name);
    void func_004EBB28(const SafeText_006F5980& name, unsigned argument);
    bool func_00540A70(const SafeText_006F5980& name);
    bool func_00540980();
    void func_00297298(int alternate);
    void func_00259354(const SafeText_006F5980& name, unsigned argument);
    const char* func_00588154(unsigned id);
    int func_00587FCC(const SafeText_006F5980& name);
};
extern NameService* data_00711F50;
#endif

struct Flags {
    unsigned value;
    void set(unsigned mask) { value |= mask; }
};

struct PlayRequest {
    unsigned char prefix[0x18];
    Flags flags;
    unsigned char gap1c[8];
    int handle;
    unsigned id;
    void func_003223B8(unsigned mask);
};

void PlayRequest::func_003223B8(unsigned mask) {
    if (mask == 0x10) flags.value = 0;
    flags.set(mask);
    if (handle == -1 && (mask & 0x10)) {
        FormatName_006F5C90 name;
        name.func_004994B0("%s_PLAY", data_00711F50->func_00588154(id));
        handle = data_00711F50->func_00587FCC(name);
        if (handle == -1) flags.value = 0;
    }
}
