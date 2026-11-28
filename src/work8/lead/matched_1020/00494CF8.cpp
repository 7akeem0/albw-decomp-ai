typedef unsigned int u32;
typedef int s32;
// The third virtual slot prepares the source before its byte pointer is read.
struct Safe {
    virtual ~Safe();
    virtual void assure() const;
    const char* text;
    Safe(const char* data) : text(data) {}
    const char* cstr() const {
        assure();
        return text;
    }
};
struct Buffered_vt006F7080 : Safe {
    s32 capacity;
    virtual ~Buffered_vt006F7080();
    virtual void assure() const;
    Buffered_vt006F7080(char*, s32);
    s32 copy(const Safe& source, s32 count = -1);
};

extern "C" void* func_0010E3C4(void*, const void*, u32);
inline Buffered_vt006F7080::Buffered_vt006F7080(char* data, s32 n) : Safe(data), capacity(n) {
    if (capacity <= 0) {
        text = 0;
        capacity = 0;
    } else {
        char* p = const_cast<char*>(text);
        p[capacity - 1] = 0;
    }
}
static void assureSource(const Safe* const& s);
static char at(const Safe& s, int i);
static s32 length(const Safe* const& s) {
    assureSource(s);
    s32 n = 0;
    for (; n <= 0x40000; ++n)
        if (at(*s, n) == 0)
            break;
    if (n > 0x40000)
        return 0;
    return n;
}
static void copyBytes(char* dst, const char* src, s32 n) {
    func_0010E3C4(dst, src, n);
}
inline s32 Buffered_vt006F7080::copy(const Safe& source, s32 count) {
    char* buffer = const_cast<char*>(text);
    if (count < 0)
        count = length(&source);
    if (capacity <= count)
        count = capacity - 1;
    copyBytes(buffer, source.cstr(), count);
    buffer[count] = 0;
    return count;
}
static void assureSource(const Safe* const& s) {
    s->assure();
}
struct Storage_vt006F6C3C;
static char* bufferData(Storage_vt006F6C3C& string);
struct Storage_vt006F6C3C : Buffered_vt006F7080 {
    char buffer[64];
    Storage_vt006F6C3C(const Safe& src) : Buffered_vt006F7080(bufferData(*this), 64) {
        copy(src);
    }
    virtual ~Storage_vt006F6C3C();
};
struct Fixed_vt006F5C90 : Storage_vt006F6C3C {
    Fixed_vt006F5C90(const Safe& src) : Storage_vt006F6C3C(src) {}
    virtual ~Fixed_vt006F5C90();
};

inline void Buffered_vt006F7080::assure() const {
    const_cast<char*>(text)[capacity - 1] = 0;
}

static char at(const Safe& s, int i) {
    return s.text[i];
}

struct Registered_ct0010CE7C {
    Registered_ct0010CE7C();
    virtual ~Registered_ct0010CE7C();
    unsigned links[3];
};
struct ListNode {
    ListNode* prev;
    ListNode* next;
    ListNode() : prev(0), next(0) {}
};
struct EntryList;
struct Entry_vt006F699C : Registered_ct0010CE7C {
    ListNode primary, secondary;
    EntryList* owner;
    unsigned id, state, count, flags, index;
    Fixed_vt006F5C90 name;
    Entry_vt006F699C(unsigned id, const Safe& source);
    virtual ~Entry_vt006F699C();
};
Entry_vt006F699C::Entry_vt006F699C(unsigned id, const Safe& source)
    : owner(0), id(id), state(0), count(0), flags(0), index(0), name(source) {}

static char* bufferData(Storage_vt006F6C3C& string) {
    return string.buffer;
}
