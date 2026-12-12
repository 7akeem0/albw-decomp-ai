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

struct SoundMgr;
extern "C" SoundMgr *data_007142C8;
extern "C" void func_00519084(SoundMgr*);
struct Menu { char unknown00[0x14]; MenuInput *input; };
extern "C" void func_004788FC(Menu *self) {
    self->input->setCommand(0x19);
    self->input->flags.set(2);
    func_00519084(data_007142C8);
}
