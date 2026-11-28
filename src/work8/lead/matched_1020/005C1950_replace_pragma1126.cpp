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


struct Tuning_007965AC {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_007965AC() : m0(1.0f), m4(0.0f), m8(0.0f) {}
};

struct Tuning_007965B8 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_007965B8() : m0(-1.0f), m4(0.0f), m8(0.0f) {}
};

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct Statics {
    static Angle angle_00711CF0;
    static Angle angle_00711CF4;
    static s64 invalid_00711CF8;
    static ZeroValue zero_00711D00;
    static SafeString names_0079658C[4];
    static Tuning_007965AC state_007965AC;
    static Tuning_007965B8 state_007965B8;
};

s64 Statics::invalid_00711CF8 = InvalidId().value;

ZeroValue Statics::zero_00711D00;

SafeString Statics::names_0079658C[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

Tuning_007965AC Statics::state_007965AC;

Tuning_007965B8 Statics::state_007965B8;

Angle Statics::angle_00711CF0(477218592.0f);

Angle Statics::angle_00711CF4(477218592.0f);
