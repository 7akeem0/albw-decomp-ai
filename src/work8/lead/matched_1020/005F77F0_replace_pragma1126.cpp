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


struct Tuning_007965E4 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_007965E4() : m0(0.0f), m4(0.0f), m8(-5.0f) {}
};

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct Statics {
    static Angle angle_00711D18;
    static s64 invalid_00711D20;
    static ZeroValue zero_00711D28;
    static SafeString names_007965C4[4];
    static Tuning_007965E4 state_007965E4;
};

s64 Statics::invalid_00711D20 = InvalidId().value;

ZeroValue Statics::zero_00711D28;

SafeString Statics::names_007965C4[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

Tuning_007965E4 Statics::state_007965E4;

Angle Statics::angle_00711D18(11930465.0f);
