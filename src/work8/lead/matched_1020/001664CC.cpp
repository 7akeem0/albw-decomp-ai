inline void* operator new(unsigned int, void* p) throw() { return p; }
struct Heap;
extern "C" void* func_0010CEE0(unsigned, Heap*, int);
struct Base_ct0010DA7C {
    Base_ct0010DA7C(Heap*, int);
    virtual ~Base_ct0010DA7C();
    void* links[3];
};
struct Disposer_vt006EF5E0 : Base_ct0010DA7C {
    Disposer_vt006EF5E0(Heap* heap) : Base_ct0010DA7C(heap,3) {}
    virtual ~Disposer_vt006EF5E0();
};
struct Pair { unsigned first, second; };
extern Pair data_0072599C;
struct PtrArray {
    int count, capacity;
    void** data;
    PtrArray() : count(0),capacity(0),data(0) {}
    void func_0010B3EC(int,void**);
};
struct Manager {
    char disposer[16];
    Pair pair;
    PtrArray list;
    void* entries[32];
    bool enabled, busy;
    Manager() : pair(data_0072599C) {
        list.func_0010B3EC(32,entries);
        enabled = true;
        busy = false;
    }
};
struct Globals { Manager* instance; Disposer_vt006EF5E0* disposer; };
extern Globals data_0070B850;
Manager* func_001664CC(Heap* heap) {
    if (!data_0070B850.instance) {
        void* buf = func_0010CEE0(sizeof(Manager),heap,4);
        data_0070B850.disposer = new (buf) Disposer_vt006EF5E0(heap);
        data_0070B850.instance = new (buf) Manager;
    }
    return data_0070B850.instance;
}
