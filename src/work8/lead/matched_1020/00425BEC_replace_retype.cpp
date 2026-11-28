// 0x425BEC
struct BF16 {
    unsigned short v;
    BF16() {}
    BF16(unsigned short x) : v(x) {}
    void clr(unsigned short m) { *this = BF16(v & ~m); }
};
struct Controller {
    char pad[0x16];
    BF16 f16;
    BF16& flags() { return f16; }
};
struct Fader { char bytes[0x24]; };
struct Gauge { char bytes[0x1c]; };
extern "C" void func_002C00A8(Controller*);
extern "C" void func_0066C19C(Fader*, int);
extern "C" void func_00231340(Gauge*);
struct Cls {
    char pad0[0x14];
    Controller* controller;
    char pad1[0x38 - 0x18];
    Fader fader;
    Gauge gauge;
    char pad2[0x79 - 0x78];
    unsigned char dirty;
    void f();
};
void Cls::f() {
    func_002C00A8(controller);
    controller->flags().clr(2);
    dirty = 0;
    func_0066C19C(&fader, 0);
    func_00231340(&gauge);
    func_0066C19C(&fader, 1);
}
