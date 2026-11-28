// The two actor members at 0x75c and 0x98c share a destructor through different base depths.
struct Primary {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual ~Primary();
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
    char state[0x31c];
};

struct Secondary {
    virtual void secondary0();
    virtual void secondary1();
    virtual void secondary2();
    virtual void secondary3();
    virtual void secondary4();
    virtual void secondary5();
    virtual void secondary6();
    virtual void secondary7();
    virtual void secondary8();
    virtual void secondary9();
    virtual void secondary10();
    virtual void secondary11();
    virtual void secondary12();
    virtual void secondary13();
    virtual void secondary14();
    virtual void secondary15();
    virtual void secondary16();
    virtual void secondary17();
    virtual void secondary18();
    virtual void secondary19();
    virtual void secondary20();
    virtual void secondary21();
    virtual void secondary22();
    char state[0xe8];
};

struct ActorBase_dt001510A4 : Primary, Secondary {
    virtual ~ActorBase_dt001510A4();
};

struct Member_dt004EE540 {
    virtual ~Member_dt004EE540();
    char state[0x64 - 4];
};

struct Member_dt00503368 {
    virtual ~Member_dt00503368();
    char state[0x2e4 - 4];
};

struct Member_dt0035D6D0 {
    virtual bool test(void* context);
    virtual void memberSlot1();
    virtual void memberSlot2();
    virtual void memberSlot3();
    virtual void memberSlot4();
    virtual void memberSlot5();
    virtual void memberSlot6();
    virtual void memberSlot7();
    virtual void memberSlot8();
    virtual void memberSlot9();
    virtual unsigned int getValue() const;
    ~Member_dt0035D6D0();
    char state[0x1c - 4];
};

struct ActorMember : Member_dt0035D6D0 {
    virtual bool test(void* context);
    virtual unsigned int getValue() const;
    unsigned int state1c[3];
};

struct SpecializedMember : ActorMember {
    virtual unsigned int getValue() const;
    char state28[0x34 - 0x28];
};

struct Registration;
extern "C" void func_0036D0E0(Registration*);
struct Registration {
    unsigned int value;
    ~Registration() { func_0036D0E0(this); }
};

struct Actor_vt006E0B1C : ActorBase_dt001510A4 {
    virtual ~Actor_vt006E0B1C() {}
    virtual void slot19();
    virtual void slot20();
    char state40c[4];
    Member_dt004EE540 member410;
    unsigned char state474;
};

struct Actor_vt006D216C : Actor_vt006E0B1C {
    virtual ~Actor_vt006D216C() {}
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
    Member_dt00503368 member478;
    ActorMember member75c;
    unsigned short state784;
};

struct Actor_vt006EB7A8 : Actor_vt006D216C {
    virtual ~Actor_vt006EB7A8() {}
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    char state788[0x864 - 0x788];
    Registration first;
    Registration second;
    char state86c[0x960 - 0x86c];
};

struct Actor_vt006CB3E0 : Actor_vt006EB7A8 {
    virtual ~Actor_vt006CB3E0() {}
    char state960[0x98c - 0x960];
};

struct Actor_vt006D9564 : Actor_vt006CB3E0 {
    virtual ~Actor_vt006D9564() {}
    virtual void slot44();
    SpecializedMember member98c;
};

struct Actor_00283528 : Actor_vt006D9564 {
    virtual ~Actor_00283528();
};

Actor_00283528::~Actor_00283528() {}
