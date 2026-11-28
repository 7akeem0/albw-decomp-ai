struct Heap;
struct Disposer_ct0010DA7C {
    virtual ~Disposer_ct0010DA7C();
    Disposer_ct0010DA7C(Heap*, int);
    char state[12];
};
struct Registration_vt006F7614 : Disposer_ct0010DA7C {
    Registration_vt006F7614(Heap* heap) : Disposer_ct0010DA7C(heap, 3) {}
    virtual ~Registration_vt006F7614();
};
struct Link {
    Link* prev;
    Link* next;
    void reset() { prev = next = this; }
};
struct List {
    Link head;
    unsigned count;
    unsigned offset;
    List() : count(0) { head.reset(); }
};
static void setOffset(List& list, unsigned value) { list.offset = value; }
struct Service_vt006F7624 {
    virtual void slot0();
    virtual ~Service_vt006F7624();
    unsigned char registrationStorage[sizeof(Registration_vt006F7614)];
    void* resource;
    void* first;
    void* second;
    void* third;
    List list;
    void* active;
    bool enabled, started, paused, pending;
    Service_vt006F7624() : resource(0), first(0), second(0), third(0), active(0),
        enabled(false), started(false), paused(false), pending(false) { setOffset(list, 4); }
};
typedef Service_vt006F7624 Service;
typedef Registration_vt006F7614 Registration;
struct Registry { Service* service; Registration* registration; };
extern "C" Registry data_007165A0;
extern "C" void* func_0010CEE0(unsigned bytes, Heap*, int alignment);
inline void* operator new(unsigned, void* location) throw() { return location; }
extern "C" Service* func_0049E74C(Heap* heap)
{
    if (!data_007165A0.service) {
        char* storage = static_cast<char*>(func_0010CEE0(sizeof(Service), heap, 4));
        data_007165A0.registration = new (storage + 4) Registration(heap);
        data_007165A0.service = new (storage) Service;
    }
    return data_007165A0.service;
}
