typedef unsigned u32;
struct Heap;
extern "C" void* func_0010CEE0(u32, Heap*, int);
inline void* operator new(u32, void* p) { return p; }

struct HeapObject_ct0010DA7C {
    HeapObject_ct0010DA7C(Heap*, int);
    virtual ~HeapObject_ct0010DA7C();
    char fields[12];
};
struct Registration_vt006F69F8 : HeapObject_ct0010DA7C {
    Registration_vt006F69F8(Heap* heap) : HeapObject_ct0010DA7C(heap, 3) {}
    virtual ~Registration_vt006F69F8();
};

struct Tracked_ct0010CE7C {
    Tracked_ct0010CE7C();
    virtual ~Tracked_ct0010CE7C();
    char fields[12];
};
struct Matrix {
    float elements[3][4];
    void func_001119F4(const Matrix&);
};
extern "C" Matrix data_007A96F0;
struct Instance_vt006F6A08 : Tracked_ct0010CE7C {
    unsigned char registrationSpace[sizeof(Registration_vt006F69F8)];
    void* resource;
    Matrix matrix;
    Instance_vt006F6A08() : resource(0) { matrix.func_001119F4(data_007A96F0); }
    virtual ~Instance_vt006F6A08();
};
struct Slots {
    Instance_vt006F6A08* instance;
    Registration_vt006F69F8* registration;
};
extern "C" Slots data_00715190;

extern "C" Instance_vt006F6A08* func_00494F60(Heap* heap)
{
    if (data_00715190.instance)
        return data_00715190.instance;
    void* storage = func_0010CEE0(sizeof(Instance_vt006F6A08), heap, 4);
    void* slot = reinterpret_cast<void*>(reinterpret_cast<unsigned>(storage) + 0x10);
    data_00715190.registration = slot ? new (slot) Registration_vt006F69F8(heap) : 0;
    Instance_vt006F6A08* instance = storage ? new (storage) Instance_vt006F6A08 : 0;
    data_00715190.instance = instance;
    return instance;
}
