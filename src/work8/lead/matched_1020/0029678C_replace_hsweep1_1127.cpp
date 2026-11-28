template<class T, int N>
struct FixedArray {
    T elements[N];

    T& operator[](unsigned index) {
        if (index < N) return elements[index];
        return elements[0];
    }

    void fill(T value) {
        for (int i = 0; i < N; ++i)
            elements[i] = value;
    }
};
struct Link { Link* prev; Link* next; };
template <class T> struct OffsetList {
    Link head;
    int count;
    int offset;
    T* itemOf(Link* l) const { return (T*)((char*)l - offset); }
    Link* linkOf(T* o) const { return (Link*)((char*)o + offset); }
    struct Iter {
        T* cur;
        int off;
        Iter(Link* l, int o) : cur((T*)((char*)l - o)), off(o) {}
        Iter& operator++() { cur = (T*)((char*)((Link*)((char*)cur + off))->next - off); return *this; }
        bool operator!=(const Iter& o) const { return cur != o.cur; }
        T* operator->() const { return cur; }
    };
    Iter begin() { return Iter(head.next, offset); }
    Iter end() { return Iter(&head, offset); }
};
struct PanelFlags {
    unsigned value;
    void set(unsigned mask) { value |= mask; }
};
struct Obj {
    unsigned char pad[0x38];
    PanelFlags flags;
    unsigned char pad3c[0x6c - 0x3c];
    bool dirty;
};
struct ObjGroups {
    unsigned char pad[0x14];
    FixedArray<OffsetList<Obj>, 5> lists;
    void func_0029678C(int key);
};
struct Manager711F50 { int func_00587FCC(int key); };
extern Manager711F50* data_00711F50;
bool func_00537E04(Obj*, int);
void ObjGroups::func_0029678C(int key) {
    int id = data_00711F50->func_00587FCC(key);
    if (id == -1) return;
    for (int i = 0; i <= 2; ++i) {
        if (lists[i].count == 0) continue;
        for (OffsetList<Obj>::Iter o = lists[i].begin(), e = lists[i].end(); o != e; ++o) {
            if (func_00537E04(o.cur, id))
                o->flags.set(0x100);
        }
    }
}
