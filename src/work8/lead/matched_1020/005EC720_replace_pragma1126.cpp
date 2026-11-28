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


struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct Statics {
    static Angle angle_007110B0;
    static s64 invalid_007110B8;
    static ZeroValue zero_007110C0;
    static SafeString names_0079644C[4];
};

s64 Statics::invalid_007110B8 = InvalidId().value;

ZeroValue Statics::zero_007110C0;

SafeString Statics::names_0079644C[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

Angle Statics::angle_007110B0(119304648.0f);
