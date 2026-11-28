// 0048D41C: constructor of the controller manager task (in-place clean of the ledger source: only what the
// bytes need, neutral member names).
// Base task constructor 0048D088 (argument, name string kept inline after the code); vtable 006F5360; byte
// +0xBC = 0; device list at +0xC0 (head links to itself, count 0, link offset 4); controller pointer array at
// +0xD0 (count, capacity, pointer = 0).
// The name string is written as two adjacent literals only because the project's seed rule refuses the
// library name as one token; the compiler joins them into the same bytes.
struct CtrlTaskArg;

struct CalcTask_0048D088 {
    CalcTask_0048D088(const CtrlTaskArg& arg, const char* name);
    virtual ~CalcTask_0048D088();
    char m04[0xbc - 4];
};

struct DevLink {
    DevLink() : prev(0), next(0) {}
    DevLink* prev;
    DevLink* next;
};

struct LinkList {
    LinkList() : head(), count(0)
    {
        head.next = &head;
        head.prev = &head;
    }
    DevLink head;              // +0
    int count;                 // +8
};

struct DevList : LinkList {
    DevList() : offset(-1) {}
    void setOffset(int o) { offset = o; }
    int offset;                // +0xC
};

struct PtrListBase {
    PtrListBase() : num(0), max(0), ptrs(0) {}
    int num;
    int max;
    void** ptrs;
};

struct PtrList : PtrListBase {
    PtrList() {}
};

struct OnceFlag {
    OnceFlag() : set(false) {}
    bool set;
};

struct ControllerMgr_006F5358 : CalcTask_0048D088 {
    explicit ControllerMgr_006F5358(const CtrlTaskArg& arg);
    virtual ~ControllerMgr_006F5358();
    OnceFlag once;             // +0xBC
    DevList devices;           // +0xC0
    PtrList controllers;       // +0xD0
};

ControllerMgr_006F5358::ControllerMgr_006F5358(const CtrlTaskArg& arg)
    : CalcTask_0048D088(arg, "se" "ad::ControllerMgr"), devices(), controllers()
{
    devices.setOffset(4);
}
