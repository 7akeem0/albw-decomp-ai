enum State { Idle=0, Active=1, Closing=2, Changing=3 };
struct Child {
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
    virtual void stop();
    char pad04[9];
    signed char state;
    unsigned char substate;
    bool active() const { return state || substate; }
    void clear() { stop(); substate = 0; state = 0; }
    void resetState(State s);
    void clearWith(State s) {stop(); resetState(s);}
};
template<int N> struct Children {
    Child* data[N];
    Child* at(unsigned index) const { Child* const* slot = data; if(index<N) slot += index; return *slot; }
};
struct Owner {
    char pad[0x1c4];
    Children<6> group6;
    Child* left;
    Child* right;
    Children<3> group3;
};
struct Manager;
extern "C" {
    void func_001B6DE0(Owner*);
    void func_004B9528(Owner*, Child*);
    extern Manager* data_0070B850;
    void func_00166C00(Manager*, bool);
    bool func_005228A4(Manager*, Owner*);
    void func_00166620(Manager*, Owner*);
}
extern "C" void func_0045B640(Owner* self)
{
    func_001B6DE0(self);
    for (int i=0; i<3; ++i)
        if (self->group3.at(i)->active()) self->group3.at(i)->clear();
    for (int i=0; i<6; ++i) {
        if (self->group6.at(i)->active()) self->group6.at(i)->clear();
        func_004B9528(self, self->group6.at(i));
    }
    if (self->left->active()) self->left->clearWith(Idle);
    func_004B9528(self, self->left);
    if (self->right->active()) self->right->clearWith(Idle);
    func_004B9528(self, self->right);
    for (int i=0; i<3; ++i) {
        if (self->group3.at(i)->active()) self->group3.at(i)->clear();
        func_004B9528(self, self->group3.at(i));
    }
    func_00166C00(data_0070B850, true);
    if (func_005228A4(data_0070B850, self)) func_00166620(data_0070B850, self);
}

void Child::resetState(State s) {substate=0; state=s;}
