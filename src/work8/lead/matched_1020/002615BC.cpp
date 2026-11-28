typedef unsigned int Size;
struct Heap;
extern "C" void* func_0010CEE0(Size, Heap*, int);
inline void* operator new(Size, void* p) { return p; }
struct SoundName_006F5980 {
    SoundName_006F5980(const char* s) : text(s) {}
    virtual ~SoundName_006F5980() {}
    virtual void terminate() const;
    const char* text;
};
struct Disposer_ct0010DA7C {
    Disposer_ct0010DA7C(Heap*, int);
    virtual ~Disposer_ct0010DA7C();
    char state[0xc];
};
struct Registration_006EF694 : Disposer_ct0010DA7C {
    Registration_006EF694(Heap* heap) : Disposer_ct0010DA7C(heap, 3) {}
    virtual ~Registration_006EF694();
};
struct Service_0019CE50 {
    Service_0019CE50(const SoundName_006F5980&);
    virtual ~Service_0019CE50();
    char state[0x504 - 4];
};
struct Service_006D7110 : Service_0019CE50 {
    Service_006D7110(const SoundName_006F5980& name) : Service_0019CE50(name) {}
    virtual ~Service_006D7110();
};
struct Slots {
    Service_006D7110* instance;
    Registration_006EF694* registration;
};
extern "C" Slots data_0070A1A8;
extern "C" const char ro_00694E94[];
extern "C" void func_002615BC(Heap* heap) {
    if (data_0070A1A8.instance)
        return;
    char* block =
        (char*)func_0010CEE0(sizeof(Service_006D7110) + sizeof(Registration_006EF694), heap, 4);
    void* tail = reinterpret_cast<void*>(reinterpret_cast<Size>(block) + sizeof(Service_006D7110));
    data_0070A1A8.registration = tail ? new (tail) Registration_006EF694(heap) : 0;
    data_0070A1A8.instance = block ? new (block) Service_006D7110(ro_00694E94) : 0;
}
