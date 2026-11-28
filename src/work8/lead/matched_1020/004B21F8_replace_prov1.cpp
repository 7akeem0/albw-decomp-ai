typedef unsigned int u32;
typedef int s32;
namespace eng {
struct Heap;
struct HeapMgr {
    static HeapMgr* sPtr;
    Heap* setCurrent(Heap* h);
};
struct HeapScope {
    explicit HeapScope(Heap* h)
    {
        if (h)
            prev = HeapMgr::sPtr->setCurrent(h);
        else
            prev = reinterpret_cast<Heap*>(1);
    }
    ~HeapScope()
    {
        if (prev != reinterpret_cast<Heap*>(1))
            HeapMgr::sPtr->setCurrent(prev);
    }
    Heap* prev;
};
}
namespace eng {
template <typename T> struct StringBase {
    virtual ~StringBase() {}
    virtual void terminate_() const {}
    T* str;
};
template <typename T> struct BufferedString : StringBase<T> {
    BufferedString(T* buf, int cap);
    virtual ~BufferedString() {}
    int copy(const StringBase<T>& src, int len = -1);
    void clear() { this->str[0] = 0; }
    int cap;
};
template <typename T, int N> struct FixedStringBase : BufferedString<T> {
    FixedStringBase() : BufferedString<T>(buf, N) { this->clear(); }
    FixedStringBase(const StringBase<T>& s) : BufferedString<T>(buf, N) { this->copy(s); }
    virtual ~FixedStringBase() {}
    T buf[N];
};
template <int N> struct FixedString : FixedStringBase<char, N> {
    FixedString() : FixedStringBase<char, N>() {}
    FixedString(const StringBase<char>& s) : FixedStringBase<char, N>(s) {}
    virtual ~FixedString() {}
};
}
struct Owner {
    char m00[0x19C34];
    u32 id;                            // +0x19C34
};

void* operator new(unsigned int size, Owner* owner) throw();

struct NameSource {
    bool getName(eng::StringBase<char>& out);
};

struct Event {
    Event(u32 id, s32 kind) : id(id), kind(kind) {}
    virtual ~Event() {}
    u32 id;
    s32 kind;
};

struct NameEvent : Event {
    NameEvent(u32 id, const eng::StringBase<char>& name) : Event(id, 0x31), name(name) {}
    virtual ~NameEvent() {}
    eng::FixedString<48> name;
};

struct EventQueue {
    void push(s32 prio, Event* e);
};

struct Handler {
    virtual ~Handler();
    virtual void onName(Owner* owner, NameSource* src);
    char m04[0x20 - 4];
    eng::Heap* heap;                   // +0x20
    char m24[0x18B4 - 0x24];
    EventQueue queue;                  // +0x18B4
};

void Handler::onName(Owner* owner, NameSource* src)
{
    eng::FixedString<48> name;
    src->getName(name);
    eng::HeapScope scope(heap);
    EventQueue& q = queue;
    NameEvent* e = new (owner) NameEvent(owner->id, name);
    q.push(0, e);
}
