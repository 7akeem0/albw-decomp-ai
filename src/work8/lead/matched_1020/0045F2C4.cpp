struct Flags {
    unsigned short bits;
    void reset(unsigned short mask) { bits &= ~mask; }
};
struct State { char prefix[0x33e]; Flags flags; };
struct Controller { char prefix[0xf0]; int phase; };
extern State* data_007142C8;
extern "C" void func_004412DC(Controller*);
extern "C" void func_0045F2C4(Controller* self) {
    data_007142C8->flags.reset(2);
    data_007142C8->flags.reset(0x10);
    func_004412DC(self);
}
