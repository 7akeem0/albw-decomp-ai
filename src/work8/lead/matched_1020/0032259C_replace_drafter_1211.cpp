extern "C" void func_005FF418(void*);
typedef unsigned u32;
struct Self {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void synchronize();
    char pad4[0x120];
    int index;
    void* buffers[2];
    u32 primary[3], secondary[3];
    u32 bufferIndex;
    int count;
    char reserved[0xc];
    u32 auxiliary[3];
    char pad168[0x1c];
    void* m184;
    bool onTime, phase, oldPhase, alternate;

    void bind() { func_005FF418(buffers[bufferIndex]); }
};
extern "C" {
    void func_006003D8(u32, void**);
    void func_006017F0(void*);
    void func_00601600();
    void func_005FF760();
    void func_005FEF2C(u32);
    void func_005FF5DC(u32);
    void func_00601658(u32);
}

struct Ctl { char pad0[0x10]; u32 m10; };
extern Ctl* data_00712588;
extern void* data_00712F70;
extern unsigned long long data_00712498;
extern "C" {
    void func_00322944(Self*);
    void func_0032274C(Self*);
    void func_002DF2B4(Ctl*);
    int func_003E5120();
    void func_0010173C(u32);
    void func_003E4488();
    void func_001053A8(void*, int, int, void*, void*, unsigned long long);
    u32 func_0010585C();
    u32 func_00104A80();
    void func_0014AD6C();
    void func_00102A2C(u32);
    void func_0014B370(void*);
}

extern "C" void func_0032259C(Self* s)
{
    if (s->count <= 0) return;
    func_005FF418(s->buffers[1 - s->bufferIndex]);
    {
        void* pending;
        func_006003D8(0x201, &pending);
        if (pending) func_006017F0(pending);
    }
    func_00601600();
    func_005FF760();
    int index = (s->index + 2) % 3;
    func_005FEF2C(0x400);
    func_005FF5DC(s->primary[index]);
    func_005FEF2C(0x410);
    func_005FF5DC(s->auxiliary[index]);
    u32 mode;
    if (s->oldPhase) {
        mode = 0x400;
    } else {
        func_005FEF2C(0x401);
        func_005FF5DC(s->secondary[index]);
        mode = 0x402;
    }
    func_00601658(mode);
    func_00322944(s);
    func_0032274C(s);
    func_002DF2B4(data_00712588);
    if (func_003E5120()) {
        func_0010173C(1);
        func_003E4488();
        func_001053A8(0, 0, 0, 0, 0, data_00712498);
        if (func_0010585C() || func_00104A80())
            func_0014AD6C();
        func_00102A2C(1);
    }
    if (data_00712F70) func_0014B370(data_00712F70);
    s->bind();
}
