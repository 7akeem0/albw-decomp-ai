#ifndef ASTRA_RESOURCE_BINDING_H
#define ASTRA_RESOURCE_BINDING_H
#ifndef ASTRA_FIXED_TEXT_H
#define ASTRA_FIXED_TEXT_H
#ifndef ASTRA_STRINGS_H
#define ASTRA_STRINGS_H
extern "C" void func_0010E3C4(void*, const void*, unsigned);
struct SafeText_006F5980 {
    virtual ~SafeText_006F5980() {}
    virtual void assure() const;
    const char* text;

    SafeText_006F5980(const char* value) : text(value) {}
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
    Buffered_006F7080(char* storage, int size);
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

#endif

template<int Size>
struct TextStorage_006F6C3C : Buffered_006F7080 {
    char storage[Size];
    virtual ~TextStorage_006F6C3C() {}
    TextStorage_006F6C3C() : Buffered_006F7080(storage, Size) { *writable() = 0; }
    TextStorage_006F6C3C(const SafeText_006F5980& source)
        : Buffered_006F7080(storage, Size) { copy(source); }
};

struct Fixed64_006F5C90 : TextStorage_006F6C3C<64> {
    Fixed64_006F5C90();
    Fixed64_006F5C90(const SafeText_006F5980& source)
        : TextStorage_006F6C3C<64>(source) {}
    virtual ~Fixed64_006F5C90() {}
};
#endif
struct Lookup;
struct Resource {
    unsigned char beforeName[0x20];
    const char* name;
    Lookup* func_0040449C(const char*);
};
struct Lookup { unsigned char beforeResource[0xac]; Resource* resource; };
struct TrackLink {
    TrackLink* prev;
    TrackLink* next;
    TrackLink() : prev(0), next(0) {}
};
struct TrackListBase {
    TrackLink head;
    int count;
    TrackListBase() : count(0) {
        head.next = &head;
        head.prev = &head;
    }
};
struct TrackList : TrackListBase {
    int offset;
    TrackList() : offset(-1) {}
};
struct BindingFlags {
    unsigned char bits;
    void reset(unsigned mask) { bits &= ~mask; }
};
struct RenderTrack_00168204;
struct Binding {
    Resource* resource;
    Binding* parent;
    int trackCount;
    RenderTrack_00168204* tracks;
    unsigned field10;
    TrackList list;
    Fixed64_006F5C90 name;
    BindingFlags flags;

    Binding();
    Lookup* func_00168100(Binding*, const SafeText_006F5980&);
};
#endif

Lookup* Binding::func_00168100(Binding* source, const SafeText_006F5980& key) {
    parent = source;
    const char* lookupName = key.cstr();
    Lookup* entry = source->resource->func_0040449C(lookupName);
    flags.reset(4);
    resource = entry->resource;
    const SafeText_006F5980 resourceName(resource->name);
    name.copy(resourceName);
    return entry;
}
