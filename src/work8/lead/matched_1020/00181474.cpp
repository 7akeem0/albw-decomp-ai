struct Timer {
    unsigned current, maximum;
    float rate;
    void start(unsigned n, unsigned elapsed = 0) {
        maximum = n;
        rate = n ? 1.0f / n : 0.0f;
        current = elapsed;
    }
};
struct Vec3 { float x, y, z; };
struct Actor {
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
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void request(int id, int option);
    char padding[0x3dc - 4];
    Vec3 velocity;
    char gap[0x9a4 - 0x3e8];
    Timer timer;
};
extern "C" void func_00181474(Actor* actor) {
    actor->request(10, -1);
    actor->timer.start(60);
    actor->velocity.x = 0;
    actor->velocity.y = 0;
    actor->velocity.z = 0;
}
