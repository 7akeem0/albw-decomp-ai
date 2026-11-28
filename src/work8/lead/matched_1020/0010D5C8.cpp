inline void* operator new(unsigned, void* storage) throw() { return storage; }
struct Heap;
struct Disposer_ct0010DA7C {
    Disposer_ct0010DA7C(Heap*, unsigned);
    virtual ~Disposer_ct0010DA7C();
    Heap* heap;
    void* prev;
    void* next;
};
struct RandomDisposer_vt006F50F0 : Disposer_ct0010DA7C {
    RandomDisposer_vt006F50F0(Heap* heap) : Disposer_ct0010DA7C(heap, 3) {}
    virtual ~RandomDisposer_vt006F50F0();
};
struct RandomState { unsigned seed[4]; };
extern "C" void* func_0010CEE0(unsigned, Heap*, int);
extern "C" void func_0010FD28(RandomState*);
struct Singleton { RandomState* instance; RandomDisposer_vt006F50F0* disposer; };
extern "C" Singleton data_00715388;

extern "C" RandomState* func_0010D5C8(Heap* heap)
{
    if (!data_00715388.instance) {
        const unsigned bytes = sizeof(RandomState) + sizeof(RandomDisposer_vt006F50F0);
        RandomState* state = static_cast<RandomState*>(func_0010CEE0(bytes, heap, 4));
        void* disposerStorage = reinterpret_cast<void*>(reinterpret_cast<unsigned>(state) + sizeof(RandomState));
        RandomDisposer_vt006F50F0* disposer = new (disposerStorage) RandomDisposer_vt006F50F0(heap);
        data_00715388.disposer = disposer;
        RandomState* instance;
        if (state) {
            func_0010FD28(state);
            instance = state;
        } else instance = 0;
        data_00715388.instance = instance;
    }
    return data_00715388.instance;
}
