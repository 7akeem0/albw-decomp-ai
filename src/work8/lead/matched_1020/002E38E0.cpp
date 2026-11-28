// 002E38E0: create the singleton instance (0xf4 bytes) and its disposer on the given heap.
typedef unsigned int Size;
struct Heap;
extern "C" void* func_0010CEE0(Size bytes, Heap* heap, int alignment);
inline void* operator new(Size, void* address) throw() { return address; }

struct Disposer_ct0010DA7C {
    Disposer_ct0010DA7C(Heap* heap, int policy);
    virtual ~Disposer_ct0010DA7C();
    char state[0xc];
};
struct Registration_006EF778 : Disposer_ct0010DA7C {
    Registration_006EF778(Heap* heap) : Disposer_ct0010DA7C(heap, 3) {}
    virtual ~Registration_006EF778();
};
struct Target;
// Small forwarding handle (vtable 006D1A70, constructor 001DB504).
struct Handle_006D1A68 {
    Handle_006D1A68() : target(0) {}
    virtual void forward0();
    virtual void forward1();
    Target* target;
};
struct Entry_002E3DD8 {
    Entry_002E3DD8();
    int words[5];
};
// Fixed-size array container (the element array sits inside its own object).
template <class T, int N> struct FixedArray {
    T items[N];
};
struct Instance {
    unsigned char disposerSpace[sizeof(Registration_006EF778)];   // the disposer is built here
    int m10;
    int m14;
    int m18;
    Handle_006D1A68 first;       // +0x1c
    Handle_006D1A68 second;      // +0x24
    int m2C;
    int m30;
    unsigned char storage34[0xa0 - 0x34];
    bool mA0;
    bool mA1;
    FixedArray<Entry_002E3DD8, 4> entries;   // +0xa4
    Instance() : m10(0), m14(0), m18(0), m2C(0), m30(0), mA0(false), mA1(false) {}
};
struct Slots {
    Instance* instance;
    Registration_006EF778* disposer;
};
extern "C" Slots data_0070A518;

extern "C" Instance* func_002E38E0(Heap* heap)
{
    if (data_0070A518.instance)
        return data_0070A518.instance;
    void* storage = func_0010CEE0(sizeof(Instance), heap, 4);
    data_0070A518.disposer = new (storage) Registration_006EF778(heap);
    Instance* instance = new (storage) Instance;
    data_0070A518.instance = instance;
    return instance;
}
