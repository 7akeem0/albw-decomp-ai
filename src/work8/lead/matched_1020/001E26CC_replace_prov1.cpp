typedef signed int s32;
namespace eng {
struct CriticalSection {
    void lock();
    void unlock();
};
}
namespace eng {
template <class T> struct ScopedLock {
    T* m04;
    explicit ScopedLock(T* p) : m04(p) { m04->lock(); }
    virtual ~ScopedLock() { m04->unlock(); }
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
struct Mgr26CC {
    char m00[0x10];
    eng::OffsetLinkList<Item> list;    // +0x10
    char m20[0x30 - 0x20];
    eng::CriticalSection cs;           // +0x30
    void remove(Item* o);
};
void Mgr26CC::remove(Item* o) {
    eng::ScopedLock<eng::CriticalSection> lock(&cs);
    if (list.find(o) >= 0)
        list.remove(o);
}
