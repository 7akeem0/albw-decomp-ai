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
    char storage[0x31c];
};

struct Secondary {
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
    char storage[0xe8];
};

struct ActorBase_dt001510A4 : Primary, Secondary {
    virtual ~ActorBase_dt001510A4();
};

struct Third {
    virtual bool enabled();
    char storage[0x8c];
};

struct Member_dt004EE540 {
    virtual ~Member_dt004EE540();
    char storage[0x64 - 4];
};

struct Actor_vt006E0214 : ActorBase_dt001510A4, Third {
    virtual void slot19();
    Member_dt004EE540 member;
};

struct Actor_001CCEB8 : Actor_vt006E0214 {
    virtual ~Actor_001CCEB8();
};

Actor_001CCEB8::~Actor_001CCEB8() {}
