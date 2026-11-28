namespace eng {
struct Heap;
struct HeapMgr {
    static HeapMgr* data_00715210;
    Heap* func_0010983C(Heap* h);
};
struct HeapScope {
    explicit HeapScope(Heap* h) {
        if (h)
            prev = HeapMgr::data_00715210->func_0010983C(h);
        else
            prev = reinterpret_cast<Heap*>(1);
    }
    ~HeapScope() {
        if (prev != reinterpret_cast<Heap*>(1))
            HeapMgr::data_00715210->func_0010983C(prev);
    }
    Heap* prev;
};
} // namespace eng

struct StringView {
    virtual ~StringView() {}
    virtual void assure() const;
    const char* cstr() const { assure(); return text; }
    char* text;
};
struct Buffer_ct00689A2C : StringView {
    virtual void assure() const;
    int capacity;
    void clear() {
        text[0] = 0;
    }
    Buffer_ct00689A2C(char*, int);
};
struct Storage_vt006F6B9C : Buffer_ct00689A2C {
    char bytes[30];
    Storage_vt006F6B9C() : Buffer_ct00689A2C(bytes, 30) {
        clear();
    }
    virtual ~Storage_vt006F6B9C() {}
};
struct Name_vt006F5BDC : Storage_vt006F6B9C {
    virtual ~Name_vt006F5BDC() {}
};
struct Input {
    int func_00688CA0(Buffer_ct00689A2C&);
};

extern "C" unsigned func_00103CBC(const char*);
struct Lookup { int func_00564ABC(const char*, unsigned); };
struct Names { unsigned header; Lookup lookup; int find(const char* text); };
struct Table { char pad[0x90]; Names names; };
inline int Names::find(const char* text) { return lookup.func_00564ABC(text, func_00103CBC(text)); }
struct Resource { char pad[0x30]; Table* table; short find(const char* text); };
short Resource::find(const char* text) { return table->names.find(text); }
struct Bank { char pad[0xc4]; Resource* resource; };
struct Immediate { void func_00122588(int); };
struct Owner {
    char prefix[0x19c34];
    unsigned id;
};
struct Event {
    virtual bool apply(void*) = 0;
    unsigned id;
    int kind;
    Event(unsigned value, int k) : id(value), kind(k) {}
};
struct Event_vt006E11A4 : Event {
    virtual bool apply(void*);
    int index;
    Event_vt006E11A4(unsigned id, int i) : Event(id, 4), index(i) {}
};
struct Queue {
    void func_0048C378(int, Event*);
};
struct Handler {
    char prefix[0x20];
    eng::Heap* heap;
    char at24[4];
    Bank* bank;
    char at2c[0x18b4 - 0x2c];
    Queue queue;
    char rest[0x216c - 0x18b5];
    Immediate immediate;
    void func_004B0DB4(Owner*, Input*);
};
// The allocator ignores its second argument. The tag occupies one argument word.
struct NoThrowTag {
    unsigned : 32;
};
extern "C" void* func_0010BAB4(unsigned, NoThrowTag);
inline void* operator new(unsigned n, const NoThrowTag& policy) throw() {
    return func_0010BAB4(n, policy);
}
void Handler::func_004B0DB4(Owner* owner, Input* src) {
    Name_vt006F5BDC name;
    src->func_00688CA0(name);
    short index = bank->resource->find(static_cast<const StringView&>(name).cstr());
    if (index < 0) return;
    if (owner->id != 0) {
        eng::HeapScope scope(heap);
        Queue& q = queue;
        NoThrowTag policy;
        Event_vt006E11A4* e = new (policy) Event_vt006E11A4(owner->id, index);
        q.func_0048C378(0, e);
    } else {
        immediate.func_00122588(index);
    }
}
