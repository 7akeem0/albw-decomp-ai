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


struct NameRecord_dt004378F8 { SafeString text_0; ~NameRecord_dt004378F8(); };

struct Tuning_0070BD58 {
    f32 m0;
    f32 m4;
    Tuning_0070BD58() : m0(90.0f), m4(28.0f) {}
};

struct Tuning_0070BD60 {
    f32 m0;
    f32 m4;
    Tuning_0070BD60() : m0(155.0f), m4(138.0f) {}
};

struct Statics {
    static s64 invalid_0070BD48;
    static ZeroValue zero_0070BD50;
    static Tuning_0070BD58 state_0070BD58;
    static Tuning_0070BD60 state_0070BD60;
    static SafeString names_0074FAB0[4];
    static NameRecord_dt004378F8 names_0074FAD0[2];
};

s64 Statics::invalid_0070BD48 = InvalidId().value;

ZeroValue Statics::zero_0070BD50;

SafeString Statics::names_0074FAB0[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

NameRecord_dt004378F8 Statics::names_0074FAD0[2] = {
    { "Continue" },
    { "Exit" }
};

Tuning_0070BD58 Statics::state_0070BD58;

Tuning_0070BD60 Statics::state_0070BD60;
