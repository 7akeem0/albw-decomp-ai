// 0049F920: construct the creation argument of a system manager task (in-place clean of the ledger source:
// only the statements and layouts this function's bytes need are kept, with neutral names).
// Layout from the stores: class id 8 bytes at +0; four heap policies of 20 bytes at +8 (adjust flag +0x10,
// skip flag +0x12 inside each); primary heap index +0x58; tag byte +0x78. The root heap count is the first
// word of the root heap list at 0079E048. The base constructor is 001031B4.
struct HeapList_0079E048 {
    int count;
    void* heaps[4];
};
extern HeapList_0079E048 bss_0079E048;

struct HeapPolicy {
    void* m00;
    unsigned m04;
    unsigned m08;
    unsigned m0C;
    unsigned char adjust;      // +0x10
    unsigned char m11;
    unsigned char skip;        // +0x12
};

struct HeapPolicies {
    HeapPolicy p[4];
    int primary;               // +0x50

    void setAdjustAll(bool b)
    {
        int n = bss_0079E048.count;
        for (int i = 0; i < n; i++)
            p[i].adjust = b;
    }
    void useOnly(unsigned idx)
    {
        int n = bss_0079E048.count;
        if (idx >= n)
            return;
        for (int i = 0; i < n; i++)
            p[i].skip = idx != i;
        primary = idx;
    }
    void usePrimaryOnly() { useOnly(primary); }
};

struct TaskClassId {
    unsigned char kind;
    int value;
};

struct CreateArg_001031B4 {
    CreateArg_001031B4(const TaskClassId& id);
    TaskClassId id;            // +0
    HeapPolicies policies;     // +8
    void* m5C;
    void* m60;
    void* m64;
    void* m68;
    void* m6C;
    void* m70;
    unsigned m74;
    unsigned char tag;         // +0x78
    void* m7C;
};

struct MgrTaskArg : CreateArg_001031B4 {
    explicit MgrTaskArg(const TaskClassId& id);
};

struct SystemMgrTaskArg : MgrTaskArg {
    explicit SystemMgrTaskArg(const TaskClassId& id);
};

MgrTaskArg::MgrTaskArg(const TaskClassId& id) : CreateArg_001031B4(id)
{
    policies.setAdjustAll(true);
    policies.usePrimaryOnly();
}

SystemMgrTaskArg::SystemMgrTaskArg(const TaskClassId& id) : MgrTaskArg(id)
{
    tag = 0;
}
