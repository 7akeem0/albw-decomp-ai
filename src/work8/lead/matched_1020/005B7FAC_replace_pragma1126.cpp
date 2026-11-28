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


extern const u32 data_00693264;

extern const u32 data_0069326C;

extern const u32 data_00693268;

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct Tuning_007844E4 {
    u32 m0;
    u32 m4;
    u32 m8;
    Tuning_007844E4() : m0(data_00693264), m4(data_0069326C), m8(data_00693268) {}
};

struct Statics {
    static Angle angle_0070F3C8;
    static s64 invalid_0070F3D0;
    static ZeroValue zero_0070F3D8;
    static Tuning_007844E4 state_007844E4;
};

s64 Statics::invalid_0070F3D0 = InvalidId().value;

ZeroValue Statics::zero_0070F3D8;

Angle Statics::angle_0070F3C8(-298261632.0f);

Tuning_007844E4 Statics::state_007844E4;
