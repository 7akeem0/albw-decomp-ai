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

struct Menu {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    char unknown04[0x10]; MenuInput *input; char unknown18[0x5e - 0x18]; unsigned char active;
    void func_002BFA98();
};
void Menu::func_002BFA98() {
    input->flags.reset(0x40);
    active = 0;
    v60();
}
