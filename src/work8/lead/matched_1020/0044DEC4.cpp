struct Control {
    unsigned short current, maximum;
    unsigned other, parameter;
};
struct Owner {
    char prefix[0x1c];
    unsigned parameter;
    char toControl[0x74 - 0x20];
    Control active, reserved, first, second, third;
};
extern void func_00231448(Control*);
extern void func_002317C0(Control*, float);

void configure(Control* c, unsigned short max, unsigned short current, unsigned parameter) {
    c->parameter = parameter;
    c->maximum = max;
    c->current = current;
    func_002317C0(c, 1.0f);
}
void func_0044DEC4(Owner* p) {
    func_00231448(&p->second);
    func_00231448(&p->third);
    func_00231448(&p->first);
    configure(&p->active, 6, 0, p->parameter);
}
