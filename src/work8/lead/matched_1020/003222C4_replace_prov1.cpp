typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
namespace eng {
inline void* addOff(const void* p, int k) { return (void*)((unsigned)p + k); }
struct SLink {
    SLink* nextLink() const { return n; }
    void unlink();
    SLink* p;
    SLink* n;
};
struct SLinkList {
    void remove(SLink* l) { l->unlink(); --count; }
    SLink head;
    int count;
    int offset;
};
template <typename T> struct SafeOffsetList : SLinkList {
    struct Iter {
        Iter(T* item, int off) : cur(item), nxt(0), off(off) { nxt = ((SLink*)addOff(cur, off))->nextLink(); }
        Iter& operator++() { cur = (T*)addOff(nxt, -off); nxt = nxt->nextLink(); return *this; }
        bool operator!=(const Iter& o) const { return cur != o.cur; }
        T& operator*() const { return *cur; }
        T* cur;
        SLink* nxt;
        int off;
    };
    Iter begin() const { return Iter((T*)addOff(head.nextLink(), -offset), offset); }
    Iter end() const { return Iter((T*)addOff(&head, -offset), offset); }
    void remove(T* o) { int k = offset; SLinkList::remove((SLink*)addOff(o, k)); }
};
}
struct Item {
    char m00[0xfc];
    s32 mFC;
    char m100[8];
    u8 m108;
};
bool func_0052EF6C(Item* it);

struct Mgr003222C4 {
    void update();
    s32 countLive();
    void func_00321900();
    void func_00321A24();
    void func_00321D9C();
    char m00[8];
    eng::SafeOffsetList<Item> list;    // +0x8
    u32 flags;                         // +0x18
    s32 m1C;
    s32 m20;
};

inline s32 Mgr003222C4::countLive()
{
    s32 n = 0;
    for (eng::SafeOffsetList<Item>::Iter it = list.begin(), end = list.end(); it != end; ++it) {
        if (!func_0052EF6C(&*it)) {
            list.remove(&*it);
        } else if (!(*it).m108 || (*it).mFC != 0) {
            n++;
        }
    }
    return n;
}

void Mgr003222C4::update()
{
    if (list.count != 0) {
        s32 n = countLive();
        m20 = m1C;
        m1C = n;
        if (list.count != 0) {
            if (flags & 0x10) {
                func_00321A24();
                return;
            }
            if (flags & 0xb) func_00321D9C();
            if (flags & 4) func_00321900();
        }
    }
}
