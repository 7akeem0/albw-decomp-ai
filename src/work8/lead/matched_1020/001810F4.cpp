struct Timer {
    unsigned current, duration;
    float rate;
    void start(unsigned frames, unsigned elapsed = 0) {
        duration = frames;
        rate = frames ? 1.0f / frames : 0.0f;
        current = elapsed;
    }
};

struct Actor {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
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
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void request(int id, int arg);
    char beforeVelocity[0x3dc - 4];
    float velocityX, velocityY, velocityZ;
    char beforeTimer[0x9a4 - 0x3e8];
    Timer timer;
    char between[0xaa0 - 0x9b0];
    unsigned counter;
    void func_001810F4();
};

void Actor::func_001810F4() {
    velocityX = 0.0f;
    velocityY = 0.0f;
    velocityZ = 0.0f;
    timer.start(50);
    counter = 0;
    request(8, -1);
}
