typedef unsigned int Size;
struct Heap;
extern "C" void* func_0010CEE0(Size bytes, Heap* heap, int alignment);
inline void* operator new(Size, void* address) { return address; }

struct Disposer_ct0010DA7C {
    Disposer_ct0010DA7C(Heap* heap, int policy);
    virtual ~Disposer_ct0010DA7C();
    char state[0xc];
};

struct Service_vt006F815C : Disposer_ct0010DA7C {
    Service_vt006F815C(Heap* heap) : Disposer_ct0010DA7C(heap, 3) {}
    virtual ~Service_vt006F815C();
    char state10[0x108];
};

struct ServiceGlobals {
    char prefix[8];
    Service_vt006F815C* instance;
    Disposer_ct0010DA7C* disposer;
};

extern "C" ServiceGlobals data_0070BC20;

extern "C" Service_vt006F815C* func_0050547C(Service_vt006F815C*);

extern "C" void func_00504C5C(Heap* heap) {
    if (data_0070BC20.instance)
        return;
    Service_vt006F815C* storage = static_cast<Service_vt006F815C*>(
        func_0010CEE0(sizeof(Service_vt006F815C), heap, 4));
    Service_vt006F815C* instance;
    if (storage) {
        data_0070BC20.disposer = new (storage) Service_vt006F815C(heap);
        instance = func_0050547C(storage);
    } else {
        data_0070BC20.disposer = storage;
        instance = 0;
    }
    data_0070BC20.instance = instance;
}
