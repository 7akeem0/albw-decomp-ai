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


struct Tuning_007960F8 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_007960F8() : m0(0.0f), m4(6.0f), m8(0.44999998807907104f) {}
};

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct Statics {
    static Angle angle_00710F90;
    static Angle angle_00710F94;
    static s64 invalid_00710F98;
    static ZeroValue zero_00710FA0;
    static Tuning_007960F8 state_007960F8;
};

s64 Statics::invalid_00710F98 = InvalidId().value;

ZeroValue Statics::zero_00710FA0;

Tuning_007960F8 Statics::state_007960F8;

Angle Statics::angle_00710F90(107374184.0f);

Angle Statics::angle_00710F94(284671975882752.0f);
