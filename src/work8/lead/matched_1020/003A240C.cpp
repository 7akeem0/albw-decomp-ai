struct Class_001510A4 {
    unsigned char pad[0x31c];
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual ~Class_001510A4();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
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
};
struct Secondary { virtual void secondaryAction(); };
struct C_006EDAF8 : Class_001510A4, Secondary {
    struct MemberStorage {
        unsigned char bytes[0x8bc - 0x324];
        ~MemberStorage() {}
    } storage;
    virtual ~C_006EDAF8() {}
};
extern void func_0036D0E0(void*);
struct Registration {
    unsigned handle;
    ~Registration() { func_0036D0E0(this); }
};
struct C_006E5F7C : C_006EDAF8 {
    Registration a;   // +0x8bc
    Registration b;   // +0x8c0
    Registration c;   // +0x8c4
    virtual ~C_006E5F7C() {}
};
struct Leaf_006E826C : C_006E5F7C {
    virtual ~Leaf_006E826C();
};
Leaf_006E826C::~Leaf_006E826C() {}
