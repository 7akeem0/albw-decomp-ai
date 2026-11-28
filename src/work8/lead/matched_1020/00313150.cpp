struct Countdown {
    unsigned short frames;
    Countdown(unsigned short n) : frames(n) {}
};
struct Motion { char prefix[0x134]; float speed; };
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
    virtual void request(int id, int option);
    char beforeMotion[0x7a0 - 4];
    Motion* motion;
    char beforeState[0xa2c - 0x7a4];
    float scale;
    unsigned short delayFrames;
    Countdown recovery;
};
struct Vec3 { float x, y, z; };
extern Vec3 data_0077EF60;

extern "C" void func_00313150(Actor* p) {
    p->request(10, -1);
    p->motion->speed = 0.0f;
    const float initial = data_0077EF60.x;
    p->scale = initial;
    p->delayFrames = 60;
    p->recovery = Countdown(60);
}
