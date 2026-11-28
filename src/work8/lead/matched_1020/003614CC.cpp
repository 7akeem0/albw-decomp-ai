inline void* operator new(unsigned, void* where) throw() { return where; }
struct Heap;
extern "C" void* func_0010CEE0(unsigned size, Heap* heap, int alignment);
struct Disposer_ct0010DA7C {
    Disposer_ct0010DA7C(Heap*, int);
    virtual ~Disposer_ct0010DA7C();
    unsigned links[3];
};
struct RegistryDisposer_vt006EF7D4 : Disposer_ct0010DA7C {
    RegistryDisposer_vt006EF7D4(Heap* heap) : Disposer_ct0010DA7C(heap, 3) {}
    virtual ~RegistryDisposer_vt006EF7D4();
};
struct Payload {
    unsigned m10, m14, m18, m1c, m20, m24, m28, m2c;
};
struct Instance {
    unsigned char disposerStorage[0x10];
    Payload payload;
    Instance* initialize() {
        Payload zero = {};
        payload = zero;
        return this;
    }
};
struct Registry { Instance* instance; RegistryDisposer_vt006EF7D4* disposer; };
extern "C" Registry data_0070FB60;

extern "C" Instance* func_003614CC(Heap* heap)
{
    if (!data_0070FB60.instance) {
        void* storage = func_0010CEE0(sizeof(Instance), heap, 4);
        Instance* instance = new (storage) Instance;
        data_0070FB60.disposer = instance ? new (instance->disposerStorage) RegistryDisposer_vt006EF7D4(heap) : 0;
        data_0070FB60.instance = instance ? instance->initialize() : 0;
    }
    return data_0070FB60.instance;
}
