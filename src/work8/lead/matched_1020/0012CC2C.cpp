struct SafeString_006F5980 {
    SafeString_006F5980(const char* s) : text(s) {}
    virtual ~SafeString_006F5980() {}
    virtual void assureTerminationImpl_() const;
    const char* text;
};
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
struct Menu {
    char unknown00[0x14];
    MenuInput* input;
    char unknown18[0x38 - 0x18];
    MenuControl at38, at44, at50;
};
void func_00231448(MenuControl*);
void func_002317C0(MenuControl*, float);
struct Sound;
struct SoundOptions;
Sound* func_00532F70(Menu*, const SafeString_006F5980&, SoundOptions*, bool);

void func_0012CC2C(Menu* self)
{
    self->input->flags.set(2);
    func_00231448(&self->at38);
    func_002317C0(&self->at50, 1.0f);
    func_00532F70(self, SafeString_006F5980("SE_S_SELECT"), 0, false);
}
