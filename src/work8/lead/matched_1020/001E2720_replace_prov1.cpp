typedef signed int s32;
namespace eng {
struct CriticalSection {
    void lock();
    void unlock();
};
}
namespace eng {
template <class T> struct ScopedLock0 {
    T* m00;
    explicit ScopedLock0(T* p) : m00(p) { m00->lock(); }
    ~ScopedLock0() { m00->unlock(); }
};
}
namespace eng {
struct Link {
    Link* prev;
    Link* next;
    void unlink();
};
struct LinkList {
    Link head;
    int count;
    Link* first() const;
    int find(const Link* l) const;
    void remove(Link* l) { l->unlink(); --count; }
};
template <class T> struct OffsetLinkList : LinkList {
    int offset;
    Link* linkOf(T* o) const { return (Link*)((char*)o + offset); }
    T* itemOf(Link* l) const { return (T*)((char*)l - offset); }
    T* firstItem() const { Link* l = LinkList::first(); if (!l) return 0; return itemOf(l); }
    int find(const T* o) const { const int& off = offset; return LinkList::find((const Link*)((char*)o + off)); }
    void remove(T* o) { LinkList::remove(linkOf(o)); }
};
}
struct Item { char m00[0xa0]; struct Part { void func_001080D4(); } mA0; };
struct Mgr2720 {
    char m00[0x10];
    eng::OffsetLinkList<Item> list;    // +0x10
    char m20[0x30 - 0x20];
    eng::CriticalSection cs;           // +0x30
    void drain();
};
void Mgr2720::drain() {
    eng::ScopedLock0<eng::CriticalSection> lock(&cs);
    while (Item* o = list.firstItem())
        o->mA0.func_001080D4();
}
