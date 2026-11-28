struct Flags {
    unsigned short bits;
    void reset(unsigned short mask) { bits &= ~mask; }
};
struct State { char prefix[0x33e]; Flags flags; };
extern State* data_007142C8;
extern "C" unsigned func_002E1B68(void*);
extern "C" void func_00230D94(void* self) {
    func_002E1B68(self);
    data_007142C8->flags.reset(1);
    data_007142C8->flags.reset(8);
}
