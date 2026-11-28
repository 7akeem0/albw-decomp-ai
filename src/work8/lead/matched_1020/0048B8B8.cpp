// Bounded string copy spelled as in the certified 0010BEC4 reconstruction.
extern "C" void func_0010E3C4(void*, const void*, unsigned);
struct StringView {
    virtual ~StringView() {}
    virtual void assure() const;
    const char* text;
    const char* cstr() const { assure(); return text; }
    static int boundedLength(const char* p) {
        int n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000)
            return 0;
        return n;
    }
    int length() const { return boundedLength(cstr()); }
};
struct BufferString : StringView {
    int capacity;
    static void moveChars(char* dst, const char* src, int len) {
        func_0010E3C4(dst, src, len);
    }
    int copy(const StringView& src, int len = -1) {
        char* dst = const_cast<char*>(text);
        if (len < 0)
            len = src.length();
        if (capacity <= len)
            len = capacity - 1;
        moveChars(dst, src.cstr(), len);
        dst[len] = 0;
        return len;
    }
};
struct Link { Link* prev; Link* next; };
struct List;

struct Entry : Link {
    void* item;
    List* owner;

    Entry* linkedNode() { return owner ? this : 0; }
};

extern "C" void func_0010F1F8(Link*);
extern "C" void func_0010F1DC(Link*, Link*);

struct List {
    Link sentinel;
    int count;

    void append(Entry& entry) {
        if (Entry* node = entry.linkedNode()) {
            List* previous = node->owner;
            node->owner = 0;
            func_0010F1F8(node);
            --previous->count;
        }
        entry.owner = this;
        func_0010F1DC(&sentinel, &entry);
        ++count;
    }
};

struct ItemBase { char prefix[0x10]; };
struct NamedItem : ItemBase, Entry { BufferString name; };
struct Registry { char prefix[0x10]; List items; };

extern "C" void func_0048B8B8(Registry* self, NamedItem* item, const StringView& name) {
    item->name.copy(name);
    self->items.append(*item);
}
