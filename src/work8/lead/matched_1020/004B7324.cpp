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
struct Storage_vt006F6BB0 : Buffer_ct00689A2C {
    char bytes[32];
    Storage_vt006F6BB0() : Buffer_ct00689A2C(bytes, 32) {
        clear();
    }
    virtual ~Storage_vt006F6BB0() {}
};
struct Name_vt006F5BF0 : Storage_vt006F6BB0 {
    virtual ~Name_vt006F5BF0() {}
};
struct Input {
    int func_00688CA0(Buffer_ct00689A2C&);
};

extern "C" bool func_006875AC(unsigned*, const StringView&, int);
struct Scalar {
    float value;
    bool func_00687AF0(const StringView&);
};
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
struct Event_vt006EAC20 : Event {
    virtual bool apply(void*);
    unsigned index;
    float x, y;
    Event_vt006EAC20(unsigned id, unsigned i, float a, float b) : Event(id, 0x26), index(i), x(a), y(b) {}
};
struct Queue {
    void func_0048C378(int, Event*);
};
struct Handler {
    char prefix[0x20];
    eng::Heap* heap;
    char at24[0x18b4 - 0x24];
    Queue queue;

    void func_004B7324(Owner*, Input*);
};
// The allocator ignores its second argument. The tag occupies one argument word.
struct NoThrowTag {
    unsigned : 32;
};
extern "C" void* func_0010BAB4(unsigned, NoThrowTag);
inline void* operator new(unsigned n, const NoThrowTag& policy) throw() {
    return func_0010BAB4(n, policy);
}
void Handler::func_004B7324(Owner* owner, Input* src) {
    Name_vt006F5BF0 name;
    unsigned index;
    Scalar x, y;
    index = ~0u;
    src->func_00688CA0(name);
    func_006875AC(&index, name, -1);
    src->func_00688CA0(name);
    x.func_00687AF0(name);
    src->func_00688CA0(name);
    y.func_00687AF0(name);
    eng::HeapScope scope(heap);
    Queue& q = queue;
    NoThrowTag policy;
    Event_vt006EAC20* e = new (policy) Event_vt006EAC20(owner->id, index, x.value, y.value);
    q.func_0048C378(0, e);
}
