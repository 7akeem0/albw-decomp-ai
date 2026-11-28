typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef long long s64;
typedef float f32;

struct SafeString_vt006F5980_dt00688D9C {
    const char* text;
    SafeString_vt006F5980_dt00688D9C(const char* s) : text(s) {}
    virtual ~SafeString_vt006F5980_dt00688D9C() {}
    virtual void assureTermination() const;
};
typedef SafeString_vt006F5980_dt00688D9C SafeString;

struct InvalidId { s64 value; InvalidId() : value(-1) {} };

struct ZeroValue { s64 value; ZeroValue() : value(0) {} };

struct Actor;
struct SpawnArgs;
typedef Actor* (*CreateActor)(SpawnArgs*);


struct Tuning_007110C8 {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
    Tuning_007110C8() : m0(0x8c), m1(0xd8), m2(0x7f), m3(0xff) {}
};

struct Tuning_007110CC {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
    Tuning_007110CC() : m0(0xd8), m1(0xff), m2(0xcc), m3(0xff) {}
};

struct Tuning_007110D0 {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
    Tuning_007110D0() : m0(0xd8), m1(0xff), m2(0xcc), m3(0xff) {}
};

struct Tuning_007110D4 {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
    Tuning_007110D4() : m0(0xe5), m1(0x99), m2(0xb2), m3(0xff) {}
};

struct Statics {
    static Tuning_007110C8 state_007110C8;
    static Tuning_007110CC state_007110CC;
    static Tuning_007110D0 state_007110D0;
    static Tuning_007110D4 state_007110D4;
    static s64 invalid_007110D8;
    static ZeroValue zero_007110E0;
    static SafeString names_0079646C[4];
};

s64 Statics::invalid_007110D8 = InvalidId().value;

ZeroValue Statics::zero_007110E0;

SafeString Statics::names_0079646C[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

Tuning_007110C8 Statics::state_007110C8;

Tuning_007110CC Statics::state_007110CC;

Tuning_007110D0 Statics::state_007110D0;

Tuning_007110D4 Statics::state_007110D4;
