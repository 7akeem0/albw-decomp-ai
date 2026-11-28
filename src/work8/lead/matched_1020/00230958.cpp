struct Flags {
    unsigned short bits;
    void reset(unsigned short mask) { bits &= ~mask; }
};
struct State { char prefix[0x33e]; Flags flags; };
extern State* data_007142C8;
struct Service {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void reset();
};
struct Controller {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual Service* getService();
    char prefix[0xf8 - 4];
    bool active, pending, ready;
};
extern "C" void func_001660D0(Controller*);
extern "C" void func_00230958(Controller* self) {
    func_001660D0(self);
    self->active = false;
    self->pending = false;
    self->ready = false;
    self->getService()->reset();
    data_007142C8->flags.reset(1);
    data_007142C8->flags.reset(8);
}
