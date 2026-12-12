struct Obj2BF2 {
    virtual ~Obj2BF2();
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
    virtual bool active();
    char reserved[9];
    signed char state, target;
    bool ready() const { return state == 3 && target == 3; }
};
struct Obj2BECAC : Obj2BF2 {};

extern "C" void func_002BF2BC(Obj2BF2*);
extern "C" void func_002BECAC(Obj2BECAC*, bool);

struct FloorSelect {
    char reserved[0x11c];
    Obj2BECAC *up, *down;
    signed char highest, lowest;
    char gap[5];
    signed char current;
    char gap2[0x44c - 0x12c];
    signed char instant;
};

extern "C" void func_00467F44(FloorSelect* self) {
    if (self->current >= self->highest) {
        if (self->up->ready())
            func_002BF2BC(self->up);
    } else if (self->up->ready() && !self->up->active()) {
        func_002BECAC(self->up, !self->instant);
    }

    if (self->current <= self->lowest) {
        if (self->down->ready())
            func_002BF2BC(self->down);
    } else if (self->down->ready() && !self->down->active()) {
        func_002BECAC(self->down, !self->instant);
    }
}
