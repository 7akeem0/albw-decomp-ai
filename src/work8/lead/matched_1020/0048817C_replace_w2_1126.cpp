struct Flags {
    unsigned short value;
    void change(unsigned short mask, bool on) {
        if (on)
            value |= mask;
        else
            value &= ~mask;
    }
    void set(unsigned short mask) { change(mask, true); }
    void reset(unsigned short mask) { change(mask, false); }
};
struct MenuInput {
    char unknown00[0xc]; unsigned command; char unknown10[6]; Flags flags;
    void setCommand(unsigned c) { command = c; }
};

struct MenuControl { char data[0x10]; unsigned char enabled; };
struct Menu { char unknown00[0x14]; MenuInput *input; char unknown18[0x74 - 0x18]; MenuControl control; };
extern "C" void func_004B9660(Menu*, MenuInput*);
extern "C" void func_00428968(MenuControl*, int);
extern "C" void func_0042892C(MenuControl*, float);
extern "C" void func_004288B0(MenuControl*, float);
extern "C" void func_00428948(MenuControl*);
extern "C" void func_004288EC(MenuControl*);
extern "C" void func_0048817C(Menu *self) {
    self->input->flags.reset(1);
    self->input->flags.set(2);
    func_004B9660(self, self->input);
    func_00428968(&self->control, 2);
    if (self->control.enabled) {
        func_0042892C(&self->control, 0.0f);
        func_004288B0(&self->control, 0.0f);
    } else {
        func_00428948(&self->control);
        func_004288EC(&self->control);
    }
}
