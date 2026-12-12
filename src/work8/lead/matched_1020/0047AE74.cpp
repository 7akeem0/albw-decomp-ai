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
struct ControlParent {
    char unknown00[0x16];
    Flags flags;
    void setSelectFlag();
};
void ControlParent::setSelectFlag() { flags.set(1); }
struct MenuControl { unsigned short state; char data[10]; };
struct Menu { char unknown00[0x14]; ControlParent *input; };
struct MenuArray20 {
    Menu *items[20];
    Menu *&operator[](int i) {
        if (static_cast<unsigned>(i) < 20u)
            return items[i];
        return items[0];
    }
};
struct Panel;
extern "C" void func_002C00A8(ControlParent*);
extern "C" void func_0012C790(Panel*);
extern "C" void func_002BEE00(Panel*);
extern "C" void func_002317C0(MenuControl*, float);
struct MenuOwner {
    char unknown00[0x118]; MenuArray20 menus; char unknown168[0x1b8 - 0x168];
    MenuControl controlA; MenuControl controlB; char unknown1d0[0x1fc - 0x1d0];
    Panel *panelA; char unknown200[8]; Panel *panelB; char unknown20c[0x30e - 0x20c]; unsigned char pending;
};
extern "C" void func_0047AE74(MenuOwner *self) {
    if (self->pending) {
        for (int i = 0; i < 20; ++i) {
            Menu *menu = self->menus[i];
            func_002C00A8(menu->input);
            menu->input->setSelectFlag();
            menu->input->flags.reset(0x40);
        }
        func_0012C790(self->panelB);
        func_002BEE00(self->panelA);
        func_0012C790(self->panelA);
        self->controlA.state = 2;
        func_002317C0(&self->controlA, 1.0f);
        if (static_cast<unsigned char>(self->controlB.state) == 0) {
            self->controlB.state = 2;
            func_002317C0(&self->controlB, 1.0f);
        }
        self->pending = 0;
    }
}
