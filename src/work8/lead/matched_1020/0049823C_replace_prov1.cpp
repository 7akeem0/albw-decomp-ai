// 0049823C: constructor of the controller wrapper base (in-place clean of the ledger source: only what the
// bytes need, neutral member names).
// The pad state base (constructor 0048F99C: bit count 28, stick cross bits -1 / -1, touch bit 15) lies at +0x10,
// the disposer base (constructor 0010CE7C, 16 bytes, carries the vtable) at +0; then vtable 006F6E2C, the
// wrapped controller +0x140 = 0, enable byte +0x144 = 1, list link +0x148/+0x14C = 0.
struct PadBase_0048F99C {
    PadBase_0048F99C(int bitMax, int leftCross, int rightCross, int touchBit);
    char m00[0x130];
};

struct Disposer_0010CE7C {
    Disposer_0010CE7C();
    virtual ~Disposer_0010CE7C();
    void* m04;
    void* m08;
    void* m0C;
};

struct WrapLink {
    WrapLink() : prev(0), next(0) {}
    WrapLink* prev;
    WrapLink* next;
};

struct ControllerWrapperBase_006F6E24 : PadBase_0048F99C, Disposer_0010CE7C {
    ControllerWrapperBase_006F6E24();
    virtual ~ControllerWrapperBase_006F6E24();
    void* controller;          // +0x140
    bool enabled;              // +0x144
    WrapLink link;             // +0x148
};

ControllerWrapperBase_006F6E24::ControllerWrapperBase_006F6E24()
    : PadBase_0048F99C(28, -1, -1, 15), controller(0), enabled(true)
{
}
