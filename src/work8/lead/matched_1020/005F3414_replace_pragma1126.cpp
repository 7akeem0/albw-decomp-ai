typedef long long s64;
struct InvalidId { s64 value; InvalidId() : value(-1) {} };

struct ZeroValue { s64 value; ZeroValue() : value(0) {} };

struct Tuning_00709A38 {
    unsigned int m0;
    Tuning_00709A38() : m0(0x27100000u) {}
};

struct Statics {
    static Tuning_00709A38 state_00709A38;
    static s64 invalid_00709A40;
    static ZeroValue zero_00709A48;
};

s64 Statics::invalid_00709A40 = InvalidId().value;
ZeroValue Statics::zero_00709A48;
Tuning_00709A38 Statics::state_00709A38;
