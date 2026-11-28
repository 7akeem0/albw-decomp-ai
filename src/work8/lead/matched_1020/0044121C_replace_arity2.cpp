// 0x44121C
extern "C" int func_001788DC(void*, const void*);
extern "C" void func_0066C748(void*, int) ;
struct Cls {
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
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual int state();
    char pad1[0x74 - 4];
    char pad2[0x90 - 0x74];
    unsigned char m90;
    void f(const void* vector);
};
struct Sub {
    void* m0;
    char pad[0xc];
    unsigned char m10;
};
void Cls::f(const void* vector) {
    if (m90 != 4) return;
    Sub* p = (Sub*)((char*)this + 0x74);
    p->m10 = (unsigned char)func_001788DC(p->m0, vector);
    
    if (state() != 0) func_0066C748((char*)this + 0x8c, 5);
    else func_0066C748((char*)this + 0x8c, 1);
}
