// Script command SetNearParam.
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
bool func_00687AF0(float*, const StringView&);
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
struct Event_vt006E8B24 : Event {
    virtual bool apply(void*);
    float payload;
    Event_vt006E8B24(unsigned id, float value) : Event(id, 7), payload(value) {}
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
    void func_004B4DE8(Owner*, Input*);
    void enqueue(Owner*, const float&);
};
// Each event handler puts its owner in r1. The allocator uses the current heap.
extern "C" void* func_0010BAB4(unsigned size, const Owner* owner);
inline void* operator new(unsigned size, const Owner* owner) throw()
{
    return func_0010BAB4(size, owner);
}
inline void Handler::enqueue(Owner* owner, const float& value) {
    eng::HeapScope scope(heap);
    Queue& target = queue;
    Event_vt006E8B24* event = new (owner) Event_vt006E8B24(owner->id, value);
    target.func_0048C378(0, event);
}

void Handler::func_004B4DE8(Owner* owner, Input* src) {
    Name_vt006F5B8C name;
    src->func_00688CA0(name);
    float value;
    func_00687AF0(&value, name);
    enqueue(owner, value);
}
