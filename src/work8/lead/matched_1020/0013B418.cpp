inline void* operator new(unsigned, void* where) throw() { return where; }
struct Heap;
extern "C" void* func_0010CEE0(unsigned size, Heap* heap, int alignment);
struct Disposer_ct0010DA7C {
    Disposer_ct0010DA7C(Heap*, int);
    virtual ~Disposer_ct0010DA7C();
    unsigned links[3];
};
struct RegistryDisposer_vt006EF5B0 : Disposer_ct0010DA7C {
    RegistryDisposer_vt006EF5B0(Heap* heap) : Disposer_ct0010DA7C(heap, 3) {}
    virtual ~RegistryDisposer_vt006EF5B0();
};
struct Payload {
    unsigned fields[2];
    Payload() {}
};
struct Instance {
    unsigned char disposerStorage[0x10];
    union {
        unsigned char bytes[sizeof(Payload)];
        unsigned alignment;
    } payload;
    Instance* initialize() {
        new (payload.bytes) Payload;
        return this;
    }
};
struct Registry { Instance* instance; RegistryDisposer_vt006EF5B0* disposer; };
extern "C" Registry data_0070D780;

extern "C" Instance* func_0013B418(Heap* heap)
{
    if (!data_0070D780.instance) {
        void* storage = func_0010CEE0(sizeof(Instance), heap, 4);
        Instance* instance = new (storage) Instance;
        data_0070D780.disposer = instance ? new (instance->disposerStorage) RegistryDisposer_vt006EF5B0(heap) : 0;
        data_0070D780.instance = instance ? instance->initialize() : 0;
    }
    return data_0070D780.instance;
}
