extern void* data_00715160;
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
    u32 index;
    void* buffers[2];
    u32 primary[3], secondary[3];
    u32 bufferIndex;
    char reserved[0x10];
    u32 auxiliary[3];
    char pad168[0x1c];
    void* m184;
    bool onTime, phase, oldPhase, alternate;

    void bind() { func_005FF418(buffers[bufferIndex]); }
};
extern "C" {
    void func_0010E0E0(void*);
    u32 func_001022F4();
    u32 func_0010EE40();
    void func_003E35DC(u32, u32);
    void func_00601390();
    void func_006003D8(u32, void**);
    void func_006017F0(void*);
    void func_00601600();
    void func_005FF760();
    void func_005FEF2C(u32);
    void func_005FF5DC(u32);
    void func_00601658(u32);
    void func_0010E15C(void*);
}

extern "C" void func_00322BF0(Self* s)
{
    s->synchronize();
    func_0010E0E0(data_00715160);
    s->bind();
    u32 key = func_001022F4();
    func_003E35DC(func_0010EE40(), key);
    func_00601390();
    s->bind();
    {
        void* pending;
        func_006003D8(0x201, &pending);
        if (pending) func_006017F0(pending);
    }
    func_00601600();
    func_005FF760();
    u32 index = s->index;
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
    func_0010E15C(data_00715160);
    s->synchronize();
}

