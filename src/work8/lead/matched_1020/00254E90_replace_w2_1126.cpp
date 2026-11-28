struct Flags {
    unsigned short value;
    void change(unsigned short mask, bool on) {
        if (on)
            value |= mask;
        else
            value &= ~mask;
    }
    void set(unsigned short mask) { change(mask, true); }
};
struct MenuInput { char unknown00[0x16]; Flags flags; };
struct MenuControl { char data[12]; };
struct Menu { char unknown00[0x14]; MenuInput *input; char unknown18[0x38 - 0x18]; MenuControl at38; };
extern void func_00232468(Menu*); extern void func_002317C0(MenuControl*, float);
void f_00254E90(Menu *self) {
    func_00232468(self);
    self->input->flags.set(0x40);
    self->input->flags.set(2);
    func_002317C0(&self->at38, 1.0f);
}
