struct Base {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    unsigned a, b, c;
    float value;
    bool active;
    Base() : a(0), b(0), c(0), value(0.0f), active(true) {}
};
struct Control_vt006EFEB8 : Base {
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void func_003FDD7C();
    virtual void func_003FEE98();
    unsigned first, second;
    unsigned short low, high;
    Control_vt006EFEB8();
};
Control_vt006EFEB8::Control_vt006EFEB8() : first(0), second(0), low(0), high(0) {}
