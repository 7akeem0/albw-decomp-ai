struct Flags {
    unsigned short bits;
    void reset(unsigned short mask) { bits &= ~mask; }
};
struct State { char prefix[0x33e]; Flags flags; };
struct Controller { char prefix[0xf0]; int phase; };
struct Audio;
extern State* data_007142C8;
extern Audio* data_00711F50;
extern "C" void func_004E9CD4(Audio*);
extern "C" void func_0036B708(Controller* self) {
    data_007142C8->flags.reset(1);
    data_007142C8->flags.reset(8);
    if (self->phase == 2)
        self->phase = 3;
    func_004E9CD4(data_00711F50);
}
