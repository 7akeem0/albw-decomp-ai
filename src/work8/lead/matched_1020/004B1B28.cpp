// Script command EndFlat.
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
struct Storage_vt006F6B4C : Buffer_ct00689A2C {
    char bytes[16];
    Storage_vt006F6B4C() : Buffer_ct00689A2C(bytes, 16) {
        clear();
    }
    virtual ~Storage_vt006F6B4C() {}
};
struct Name_vt006F5B8C : Storage_vt006F6B4C {
    virtual ~Name_vt006F5B8C() {}
};
struct Input {
    char prefix[4];
    StringView* source;
    int cursor;
    StringView delimiters;
    int func_00688CA0(Buffer_ct00689A2C&);
};
struct NameTable {
    char names[4][0x1c];
    int count;
    int func_00691E50(const StringView&) const;
};
struct Owner {
    char prefix[0x270];
    NameTable names;
    char afterNames[0x19c34 - 0x270 - sizeof(NameTable)];
    unsigned id;
};
struct Event {
    virtual bool apply(void*) = 0;
    unsigned id;
    int kind;
    Event(unsigned value, int k) : id(value), kind(k) {}
};
struct Event_vt006E34B0 : Event {
    virtual bool apply(void*);
    int payload;
    Event_vt006E34B0(unsigned id, int value) : Event(id, 0x16), payload(value) {}
};
struct Queue {
    int count;
    int capacity;
    Event** entries;
    void func_0048C378(int, Event*);
};
struct Handler {
    virtual ~Handler();
    char prefix[0x20 - 4];
    eng::Heap* heap;
    char at24[0x18b4 - 0x24];
    Queue queue;
    void func_004B1B28(Owner*, Input*);
};
// Each event handler puts its owner in r1. The allocator uses the current heap.
extern "C" void* func_0010BAB4(unsigned size, const Owner* owner);
inline void* operator new(unsigned size, const Owner* owner) throw()
{
    return func_0010BAB4(size, owner);
}
void Handler::func_004B1B28(Owner* owner, Input* src) {
    Name_vt006F5B8C name;
    src->func_00688CA0(name);
    const int value = owner->names.func_00691E50(name);
    if (value < 0)
        return;
    eng::HeapScope scope(heap);
    Queue& target = queue;
    Event_vt006E34B0* event = new (owner) Event_vt006E34B0(owner->id, value);
    target.func_0048C378(0, event);
}
