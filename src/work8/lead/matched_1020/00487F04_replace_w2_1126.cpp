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

struct Menu { char unknown00[0x14]; MenuInput *input; };
extern "C" void func_004B96A0(Menu*, MenuInput*);
extern "C" void func_00487F04(Menu *self) {
    func_004B96A0(self, self->input);
    self->input->flags.set(1);
    self->input->flags.reset(2);
}
