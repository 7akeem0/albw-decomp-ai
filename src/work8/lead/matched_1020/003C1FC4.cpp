struct Endpoint {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void v0C(); virtual void v10(); virtual void begin();
};
struct Channel {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void start();
};
struct Control {
    virtual Endpoint* select(int, int, int);
    char pad[0x8c-4];
    Channel* channel;
    char pad90[2];
    unsigned char kind, enabled;
    void setEnabled(bool value);
};
void Control::setEnabled(bool value) { enabled = value; }
struct Owner { char pad[0x1ec]; Control* ctrl; };
struct Manager { char pad[0x74]; Channel* channel; };
extern "C" Manager* data_00709DF8;
extern "C" void func_00231CE4(Control*, int, int);
extern "C" unsigned func_00549C10(const Control*);
extern "C" unsigned func_003D80D4(const Control*);
extern "C" void func_0048E128(Owner*, int, int, unsigned);
extern "C" void func_003C1FC4(Owner* a, const int* event) {
    if (*event != 0) {
        if (*event != 2) return;
        Channel* c = data_00709DF8->channel;
        c->start();
        a->ctrl->channel = c;
        a->ctrl->select(1, 1, 1)->begin();
        a->ctrl->setEnabled(false);
        a->ctrl->kind = 5;
        unsigned base = func_00549C10(a->ctrl);
        unsigned limit = func_003D80D4(a->ctrl) + base;
        func_0048E128(a, 15, 2, limit);
    } else {
        func_00231CE4(a->ctrl, 1, 1);
        a->ctrl->setEnabled(true);
        a->ctrl->kind = 5;
    }
}
