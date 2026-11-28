struct Controller_006C62E4 {
    virtual bool func_0051E33C(const struct TypeInfo*) const;
    unsigned field04;
    unsigned field08;
    unsigned char state0C;
    signed char state0D;
    signed char state0E;
    unsigned char mask;
    unsigned field10;
    unsigned field14;
    unsigned flagBits;
    Controller_006C62E4();
    void initialize(unsigned char maskValue) {
        field04 = 0;
        field08 = 0;
        state0C = 0;
        state0D = 0;
        state0E = 0;
        mask = maskValue;
        field10 = 0;
        field14 = 0;
    }
};
Controller_006C62E4::Controller_006C62E4() {
    initialize(0x80);
    unsigned& flags = flagBits;
    flags = 3;
}
