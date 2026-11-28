struct Heap;
struct Disposer_ct0010DA7C {
    virtual ~Disposer_ct0010DA7C();
    Disposer_ct0010DA7C(Heap*, int);
    char state[12];
};
struct Registration_vt006EF758 : Disposer_ct0010DA7C {
    Registration_vt006EF758(Heap* heap) : Disposer_ct0010DA7C(heap, 3) {}
    virtual ~Registration_vt006EF758();
};
struct Service_vt006DD8F0 {
    virtual ~Service_vt006DD8F0();
    unsigned char registrationStorage[sizeof(Registration_vt006EF758)];
    void* resource;
    Service_vt006DD8F0() : resource(0) {}
};
typedef Service_vt006DD8F0 Service;
typedef Registration_vt006EF758 Registration;
struct Registry { Service* service; Registration* registration; };
extern "C" Registry data_00714248;
extern "C" void* func_0010CEE0(unsigned bytes, Heap*, int alignment);
inline void* operator new(unsigned, void* location) throw() { return location; }
extern "C" Service* func_002DF790(Heap* heap)
{
    if (!data_00714248.service) {
        char* storage = static_cast<char*>(func_0010CEE0(sizeof(Service), heap, 4));
        data_00714248.registration = new (storage + 4) Registration(heap);
        data_00714248.service = new (storage) Service;
    }
    return data_00714248.service;
}
