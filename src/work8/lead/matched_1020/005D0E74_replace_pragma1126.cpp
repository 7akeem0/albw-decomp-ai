typedef long long s64;
struct InvalidId { s64 value; InvalidId() : value(-1) {} };

struct ZeroValue { s64 value; ZeroValue() : value(0) {} };

struct GlobalState_vt006F5940 {
    GlobalState_vt006F5940() {}
    virtual void slot0();
};

struct Statics {
    static GlobalState_vt006F5940 state_00716728;
    static s64 invalid_00716730;
    static ZeroValue zero_00716738;
};

s64 Statics::invalid_00716730 = InvalidId().value;
ZeroValue Statics::zero_00716738;
GlobalState_vt006F5940 Statics::state_00716728;
