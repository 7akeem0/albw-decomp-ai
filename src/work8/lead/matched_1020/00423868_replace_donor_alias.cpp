struct Flags { unsigned short value;
    Flags() {}
    Flags(unsigned short v) : value(v) {}
    void clear(unsigned short mask) { *this = Flags(value & ~mask); } };
struct Child {
    char padding[0x16];
    Flags mFlags; Flags& flags() { return mFlags; }
};
struct Control {
    unsigned short current, maximum;
    unsigned other, param;
};
struct Obj {
    char padding[0x14];
    Child* child;
    char gap18[4];
    unsigned param;
    char gap20[0x60 - 0x20];
    char state[0xb0 - 0x60];
    Control control;
};
extern "C" void func_002C00A8(Child*);
extern "C" void func_0031B348(void*, int);
extern "C" void func_002317C0(Control*, float);
void configure(Control* c, unsigned short current, unsigned short maximum, unsigned param) {
    c->param = param;
    c->maximum = maximum;
    c->current = current;
    func_002317C0(c, 1.0f);
}
extern "C" void func_00423868(Obj* obj) {
    func_002C00A8(obj->child);
    obj->child->flags().clear(0x40);
    func_0031B348(obj->state, 0);
    configure(&obj->control, 0, 7, obj->param);
}
