typedef unsigned int u32;
typedef int s32;
typedef float f32;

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

extern "C" bool func_006875AC(s32*, const StringView&, s32);

struct Owner {
    char prefix[0x19c34];
    u32 id;
    s32 func_00691D84(const StringView&);
};

struct Event {
    virtual bool apply(void*) = 0;
    u32 id;
    s32 kind;
    Event(u32 value, s32 k) : id(value), kind(k) {}
};
struct Event_vt006E8ADC : Event {
    virtual bool apply(void*);
    s32 target;
    s32 ang0;
    s32 ang1;
    Event_vt006E8ADC(u32 value, s32 t, s32 a0, s32 a1)
        : Event(value, 0x21), target(t), ang0(a0), ang1(a1) {}
};

struct Queue {
    void func_0048C378(s32, Event*);
};

extern "C" void* func_0010BAB4(u32 size, const Owner* owner);
inline void* operator new(u32 size, const Owner* owner) throw() {
    return func_0010BAB4(size, owner);
}

struct Handler {
    char prefix[0x20];
    eng::Heap* heap;
    char at24[0x18b4 - 0x24];
    Queue queue;

    void func_004B4650(Owner* owner, Input* src);
};

void Handler::func_004B4650(Owner* owner, Input* src) {
    Name_vt006F5B8C key;
    src->func_00688CA0(key);
    s32 idx = owner->func_00691D84(key);
    if (idx >= 0) {
        s32 a0;
        s32 a1;
        Name_vt006F5BF0 token;
        src->func_00688CA0(token);
        func_006875AC(&a0, token, -1);
        a0 = (s32)(long long)((f32)a0 * 11930465.0f);

        src->func_00688CA0(token);
        func_006875AC(&a1, token, -1);
        a1 = (s32)(long long)((f32)a1 * 11930465.0f);

        eng::HeapScope scope(heap);
        Queue& q = queue;
        Event_vt006E8ADC* e = new (owner) Event_vt006E8ADC(owner->id, idx, a0, a1);
        q.func_0048C378(0, e);
    }
}
